#!/usr/bin/env python3
"""aspsx_post -- after maspsx, apply what ASPSX does and maspsx does not, for the L4 JP unit (cookbook C0510).

usage: aspsx_post.py [--pad-text N] < maspsx.s > out.s  |  aspsx_post.py --selftest   (prints `aspsx_post: control OK`)
Rules, as retail JP func_jp_80011EB8's unit shows them (docs/ops/compiler-pin.md ## Per-unit triple):
1. j fill: `sw $r,SYM` right before `j $Lx` whose slot is nop becomes `lui $at,%hi(SYM); j $Lx; sw $r,%lo(SYM)($at)`.
2. indexed-load temp: `lui $at; addu $at,$at,rs; op rd,%lo(SYM)($at)` takes rd as the temp when rd != rs.
3. epilogue nop: a nop between a load and `j $31` whose delay slot reads the loaded register.
4. epilogue fill: `addu $sp,$sp,N; j $31; nop` becomes `j $31; addu $sp,$sp,N` (maspsx output is noreorder).
5. text pad (--pad-text N only): zero words at file end round the .text size up to a multiple of N.
   ASPSX pads a PsyQ library object this way (S_CRWA). The tool uses no .balign. It raises the section alignment.
--dslot unfill (on cc1 output, before maspsx): `j $31` + slot in a noreorder block goes back to slot insn + `j $31`.
--dslot reorder (on maspsx output, instead of rules 1-4): dcb's ASPSX delay-slot pipeline
   (docs/ops/compiler-pin.md ## Delay-slot step). --pad-text N combines with either.
The --dslot steps port dcb_decomp tools/unfill_epilogue.py and tools/aspsx_reorder.py (MIT, THIRD_PARTY.md).
"""
import re
import sys

# rule 1, not in a delay slot: the line before the sw is no branch or jump
FILL = re.compile(r"^(?P<pre>(?!(?:b\w*|j\w*)\t)[^\n]*\n)sw\t(?P<reg>\$\w+),(?P<sym>[A-Za-z_]\w*)\n"
                  r"j\t(?P<lab>\$L\w+)\nnop  # DEBUG: branch/jump\n", re.M)
# rule 2, maspsx's EXPAND_AT body for `op rd,SYM(rs)`
INDEXED = re.compile(r"^lui\t\$at,%hi\((?P<sym>[^)\n]+)\)\naddu\t\$at,\$at,(?P<rs>\$\w+)\n"
                     r"(?P<op>lbu|lb|lhu|lh|lw)\t(?P<rd>\$\w+),%lo\((?P=sym)\)\(\$at\)\n", re.M)
# rule 4, the addu not in a delay slot itself
EPI_FILL = re.compile(r"^(?P<pre>(?!(?:b\w*|j\w*)\t)[^\n]*\n)(?P<adj>addu\t\$sp,\$sp,\d+)\n"
                      r"j\t\$31\nnop  # DEBUG: branch/jump\n", re.M)
LOAD = re.compile(r"(?:lbu|lb|lhu|lh|lw)\t(\$\w+),")
STORE = re.compile(r"s[bhw]\t")
TEXT_START = re.compile(r"^\s*(?:\.text|\.section\s+\.text)\b.*\n", re.M)
PAD_LABEL = ".Laspsx_text_start"

BRANCH_OPS = re.compile(r"(j|jal|jr|jalr|b|bal|beq|bne|blez|bgtz|bltz|bgez|beqz|bnez|"
                        r"bltzal|bgezal|beql|bnel|blezl|bgtzl|bltzl|bgezl)$")
LOAD_OPS = re.compile(r"(lw|lh|lhu|lb|lbu|lwl|lwr)$")
STORE_OPS = re.compile(r"(sw|sh|sb|swl|swr)$")
# conditional branches GCC 2.7.2 can leave in reorder mode
CONDBR = ("beq", "bne", "beqz", "bnez", "blez", "bgtz", "bltz", "bgez")
# the assembler expands these into several machine insns
MACRO_OPS = re.compile(r"(la|li|div|divu|rem|remu|mul|ulw|usw|ulh|ulhu)$")
ALU_OPS = re.compile(r"(addu|addiu|subu|and|andi|or|ori|xor|xori|nor|sll|srl|sra|sllv|srlv|srav|"
                     r"slt|slti|sltu|sltiu|lui|move|li)$")
CALLER_SAVED = {"$1", "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11",
                "$12", "$13", "$14", "$15", "$24", "$25", "$at", "$v0", "$v1"}
REGNAMES = {"$zero": "$0", "$at": "$1", "$v0": "$2", "$v1": "$3", "$a0": "$4", "$a1": "$5",
            "$a2": "$6", "$a3": "$7", "$sp": "$29", "$fp": "$30", "$ra": "$31", "$gp": "$28"}
LABEL = re.compile(r"^([$\w.]+):\s*(#.*)?$")
REG_ADDR = re.compile(r"\(\$\w+\)$")


def fill_slots(text):
    """Return text with every provable `sw $r,SYM; j $Lx; nop` filled, and the fill count."""
    def repl(m):
        return (f"{m['pre']}.set\tnoat\nlui\t$at,%hi({m['sym']})\nj\t{m['lab']}\n"
                f"sw\t{m['reg']},%lo({m['sym']})($at)\n.set\tat\n")
    return FILL.subn(repl, text)


def use_dest_temp(text):
    """Return text with each indexed load where rd != rs built through rd instead of $at, and the count."""
    def repl(m):
        rd, rs, sym = m["rd"], m["rs"], m["sym"]
        if rd == rs:
            return m[0]
        return f"lui\t{rd},%hi({sym})\naddu\t{rd},{rd},{rs}\n{m['op']}\t{rd},%lo({sym})({rd})\n"
    count = sum(1 for m in INDEXED.finditer(text) if m["rd"] != m["rs"])
    return INDEXED.sub(repl, text), count


def reads_reg(insn, reg):
    """True when insn reads reg: a store reads every operand, any other insn all but its first."""
    ops = insn.split("\t", 1)[1].split(",") if "\t" in insn else []
    if not STORE.match(insn):
        ops = ops[1:]
    return any(re.search(re.escape(reg) + r"(?!\w)", op) for op in ops)


def is_insn(line):
    """True for an instruction line: not blank, comment, directive or label."""
    s = line.strip()
    return bool(s) and not s.startswith(("#", ".")) and not s.endswith(":")


def add_epilogue_nops(text):
    """Return text with a nop before each `j $31` whose slot reads the register its previous insn loads, and the count."""
    lines = text.split("\n")
    out, count = [], 0
    for i, line in enumerate(lines):
        if line.startswith("j\t$31") and i + 1 < len(lines):
            prev = next((l for l in reversed(lines[:i]) if is_insn(l) or l.strip().endswith(":")), "")
            m = LOAD.match(prev.strip())
            if m and reads_reg(lines[i + 1].strip(), m[1]):
                out.append("nop")
                count += 1
        out.append(line)
    return "\n".join(out), count


def fill_epilogue_slots(text):
    """Return text with each `addu $sp,$sp,N; j $31; nop` moved into the `j $31` slot, and the count."""
    return EPI_FILL.subn(lambda m: f"{m['pre']}j\t$31\n{m['adj']}\n", text)


def pad_text(text, n):
    """Return text with a label at .text offset 0 and a file-end .fill that rounds .text up to a multiple of n."""
    m = TEXT_START.search(text)
    if not m:
        sys.exit("aspsx_post: --pad-text needs a .text directive in the input")
    text = f"{text[:m.end()]}{PAD_LABEL}:\n{text[m.end():]}"
    if not text.endswith("\n"):
        text += "\n"
    return text + f"\t.section .text\n\t.fill (({n} - ((. - {PAD_LABEL}) % {n})) % {n}) / 4, 4, 0\n"


def apply_rules(text):
    """Return text after rules 2, 4, 3 and 1, and the four counts."""
    text, n2 = use_dest_temp(text)
    text, n4 = fill_epilogue_slots(text)
    text, n3 = add_epilogue_nops(text)
    text, n1 = fill_slots(text)
    return text, (n1, n2, n3, n4)


def is_after_label(out):
    """True if the last non-comment line output so far is a label."""
    for x in reversed(out):
        x = x.split("#", 1)[0].strip()
        if x:
            return x.endswith(":")
    return False


def unfill_epilogue(text):
    """Return cc1 output with each noreorder `j $31` + slot block turned back into slot insn + `j $31`."""
    lines = text.split("\n")
    out = []
    i = 0
    while i < len(lines):
        block = [x.split("#", 1)[0].split() for x in lines[i:i + 6]]
        if (len(block) == 6
                and block[0] == [".set", "noreorder"]
                and block[1] == [".set", "nomacro"]
                and block[2] == ["j", "$31"]
                and block[4] == [".set", "macro"]
                and block[5] == [".set", "reorder"]
                # ASPSX never moved a body insn GCC took from after a branch target
                and not (is_after_label(out) and not block[3][1].startswith("$sp,$sp,"))):
            # GCC's "#nop" for the load delay of $31
            if out and out[-1].strip() == "#nop":
                out.pop()
            out.append(lines[i + 3])
            out.append(lines[i + 2])
            i += 6
            continue
        out.append(lines[i])
        i += 1
    return "\n".join(out)


def split_insn(line):
    """Return (mnemonic, operands) for an instruction line, else None."""
    code = line.split("#", 1)[0].strip()
    if not code or code.endswith(":") or code.startswith("."):
        return None
    parts = code.split(None, 1)
    ops = [o.strip() for o in parts[1].split(",")] if len(parts) > 1 else []
    return parts[0], ops


def use_dest_for_loads(lines):
    """Return lines with `lui $at; addu $at,..; load rd,%lo(x)($at)` built through rd, as ASPSX did."""
    out = list(lines)
    for i in range(len(out) - 2):
        a, b, c = (split_insn(x) for x in out[i:i + 3])
        if not (a and b and c) or a[0] != "lui" or a[1][:1] != ["$at"]:
            continue
        if b[0] != "addu" or b[1][0] != "$at" or "$at" not in b[1][1:]:
            continue
        if not LOAD_OPS.match(c[0]) or not c[1][1].endswith("($at)"):
            continue
        # maspsx writes a large constant offset as `addu $at,$r,$at`
        index = b[1][2] if b[1][1] == "$at" else b[1][1]
        out[i + 1] = f"addu\t$at,$at,{index}"
        dest = c[1][0]
        if dest in ("$at", index):
            continue
        out[i] = out[i].replace("$at", dest)
        out[i + 1] = out[i + 1].replace("$at", dest)
        out[i + 2] = out[i + 2].replace("($at)", f"({dest})")
    return out


def add_hazard_nops(lines):
    """Return lines with a nop after `lw $x,symbol` when the next jump's slot accesses memory through $x."""
    code = [i for i, x in enumerate(lines) if split_insn(x)]
    insert = []
    for a, b, c in zip(code, code[1:], code[2:]):
        la, lb, lc = split_insn(lines[a]), split_insn(lines[b]), split_insn(lines[c])
        if not LOAD_OPS.match(la[0]) or not BRANCH_OPS.match(lb[0]) or len(la[1]) != 2:
            continue
        reg = la[1][0]
        if REG_ADDR.search(la[1][1]):
            # a load through a register: only a store of the loaded value in a call's slot,
            # and not for symbol($reg), which ASPSX expanded through $at
            if (lb[0] == "jal" and STORE_OPS.match(lc[0]) and lc[1][0] == reg
                    and re.match(r"-?(0x)?[0-9a-fA-F]*\(", la[1][1])):
                insert.append(a)
            continue
        if lb[0] in ("jal", "jalr"):
            continue
        if (LOAD_OPS.match(lc[0]) or STORE_OPS.match(lc[0])) and lc[1][-1].endswith(f"({reg})"):
            insert.append(a)
    for a in reversed(insert):
        lines.insert(a + 1, "nop  # load delay before the delay slot")
    return lines


def move_nops_before_labels(lines):
    """Return lines with each maspsx load-delay nop after a label swapped to before it."""
    out = list(lines)
    for i in range(1, len(out)):
        if out[i].startswith("nop") and "DEBUG: Reuse of" in out[i]:
            j = i - 1
            if out[j].rstrip().endswith(":") and not out[j].startswith("."):
                out[i], out[j] = out[j], out[i]
    return out


def drop_div_nops(lines):
    """Return lines without the load-delay nop maspsx puts after an expanded div's mfhi/mflo."""
    out = []
    for line in lines:
        if (line.startswith("nop") and "DEBUG: Reuse of" in line and out
                and out[-1].strip() in ("# EXPAND_DIV END", "# EXPAND_DIVU END")):
            continue
        out.append(line)
    return out


def canon_reg(r):
    """Return the numeric name of register r."""
    return REGNAMES.get(r, r)


def find_regs(op):
    """Return the numeric names of the registers in operand op."""
    return [canon_reg(x) for x in re.findall(r"\$\w+", op)]


def is_one_word_li(ops):
    """True when `li` with operands ops assembles to one insn."""
    try:
        v = int(ops[1], 0)
    except ValueError:
        return False
    return -0x8000 <= v <= 0xFFFF or (v & 0xFFFF) == 0


def get_uses_defs(ins):
    """Return the (uses, defs) register sets of ins, None if unknown."""
    m, ops = ins
    if m in ("nop", "j"):
        return set(), set()
    if m == "jr":
        return set(find_regs(ops[0])), set()
    if m in ("jal", "jalr"):
        return {"$4", "$5", "$6", "$7"} | set(sum((find_regs(o) for o in ops), [])), {"$31"}
    if m in ("beq", "bne"):
        return set(find_regs(ops[0]) + find_regs(ops[1])), set()
    if m in ("beqz", "bnez", "blez", "bgtz", "bltz", "bgez"):
        return set(find_regs(ops[0])), set()
    if STORE_OPS.match(m):
        return set(sum((find_regs(o) for o in ops), [])), set()
    if m in ("lw", "lh", "lhu", "lb", "lbu", "lwl", "lwr", "la", "li", "lui"):
        d = canon_reg(ops[0])
        u = set(find_regs(ops[1])) if len(ops) > 1 else set()
        if m in ("lwl", "lwr"):
            u.add(d)
        return u, {d}
    if m in ("mult", "multu", "div", "divu"):
        return set(sum((find_regs(o) for o in ops), [])), {"hi", "lo"}
    if m in ("mflo", "mfhi"):
        return {"lo" if m == "mflo" else "hi"}, {canon_reg(ops[0])}
    if ALU_OPS.match(m) or m in ("neg", "negu", "not"):
        return set(sum((find_regs(o) for o in ops[1:]), [])), {canon_reg(ops[0])}
    return None


def parse_items(lines):
    """Return [(kind, line index, value)]: ('label', i, name) or ('ins', i, (mnemonic, ops))."""
    items = []
    for i, line in enumerate(lines):
        s = line.split("#", 1)[0].strip()
        if not s:
            continue
        m = LABEL.match(s)
        if m:
            items.append(("label", i, m.group(1)))
            continue
        ins = split_insn(line)
        if ins:
            items.append(("ins", i, ins))
    return items


def is_dead(items, pos, r, labels, depth=0):
    """True when r is written before it is read from items[pos] on every path (2.8 reorg's scan, roughly)."""
    if depth > 10:
        return False
    k = pos
    while k < len(items):
        kind, _, v = items[k]
        if kind == "label":
            k += 1
            continue
        m, ops = v
        ud = get_uses_defs(v)
        if ud is None:
            return False
        uses, defs = ud
        if m in ("j", "jal", "jalr", "jr") or m in CONDBR:
            if r in uses:
                return False
            if k + 1 >= len(items) or items[k + 1][0] != "ins":
                return False
            sud = get_uses_defs(items[k + 1][2])
            if sud is None or r in sud[0]:
                return False
            if r in sud[1]:
                return True
            if m == "jr":
                return r in CALLER_SAVED and r not in ("$2", "$3")
            if m in ("jal", "jalr"):
                if r in CALLER_SAVED:
                    return True
                k += 2
                continue
            tgt = ops[-1]
            if tgt not in labels:
                return False
            if m == "j":
                k = labels[tgt]
                depth += 1
                if depth > 10:
                    return False
                continue
            return (is_dead(items, labels[tgt], r, labels, depth + 1)
                    and is_dead(items, k + 2, r, labels, depth + 1))
        if r in uses:
            return False
        if r in defs:
            return True
        k += 1
    return False


def find_target_fills(lines):
    """Return (items, edits): each `beq-type; nop` the PsyQ cc1's reorg filled from its target's constant."""
    items = parse_items(lines)
    labels = {v: n for n, (kind, _, v) in enumerate(items) if kind == "label"}
    refs = {}
    for kind, _, v in items:
        if kind == "ins":
            for o in v[1]:
                refs[o] = refs.get(o, 0) + 1
    edits = []
    # only functions that make calls: leaf functions keep their nops
    fn_of = []
    name = None
    calls = {}
    for line in lines:
        t = line.strip()
        if t.startswith(".ent"):
            name = t.split()[1]
            calls[name] = False
        elif t.startswith(".end") and not t.startswith(".endr"):
            name = None
        fn_of.append(name)
        ins = split_insn(line)
        if name and ins and ins[0] in ("jal", "jalr"):
            calls[name] = True
    for n, (kind, i, v) in enumerate(items):
        # only branches predicted not taken: reorg tried their target second
        if kind != "ins" or v[0] not in ("beq", "beqz", "blez", "bltz"):
            continue
        if not calls.get(fn_of[i], False):
            continue
        if n + 1 >= len(items) or items[n + 1][0] != "ins" or items[n + 1][2][0] != "nop":
            continue
        if "branch/jump" not in lines[items[n + 1][1]]:
            continue
        tgt = v[1][-1]
        if tgt not in labels:
            continue
        t = labels[tgt] + 1
        while t < len(items) and items[t][0] == "label":
            t += 1
        if t >= len(items):
            continue
        tm, tops = items[t][2]
        if not ALU_OPS.match(tm) or (tm == "li" and not is_one_word_li(tops)):
            continue
        # constants only: a `move` target keeps the nop
        if not (tm in ("li", "lui") or (tm in ("addiu", "ori") and canon_reg(tops[1]) == "$0")):
            continue
        ud = get_uses_defs(items[t][2])
        if ud is None or len(ud[1]) != 1:
            continue
        r = next(iter(ud[1]))
        # $at is the first half of an expanded macro, which reorg never saw
        if r in ud[0] or r in ("$0", "$1", "$at", "$29", "$31"):
            continue
        if not is_dead(items, n + 2, r, labels):
            continue
        # the branch owns the target thread: one ref, and the insn before the label is a jump's slot
        prev = labels[tgt] - 1
        own = (refs.get(tgt, 0) == 1 and prev >= 1 and items[prev][0] == "ins"
               and items[prev - 1][0] == "ins" and items[prev - 1][2][0] in ("j", "jr"))
        edits.append((n, t, own, tgt))
    return items, edits


def apply_fill(lines):
    """Return lines with each found target fill in its branch slot and the branch moved past the insn."""
    items, edits = find_target_fills(lines)
    out = list(lines)
    after = {}
    drop = set()
    prev = None
    for n, t, own, tgt in edits:
        bi, si, ti = items[n][1], items[n + 1][1], items[t][1]
        insn = lines[ti].split("#", 1)[0].rstrip()
        if prev and prev[0] == n - 2 and prev[1] == t:
            # the previous branch's slot already ran it on this path: reorg only redirects
            out[bi] = re.sub(re.escape(tgt) + r"\s*$", prev[2], out[bi].split("#", 1)[0].rstrip())
            prev = (n, t, prev[2])
            continue
        out[si] = insn + "  # from the branch target"
        if ti in drop:
            prev = (n, t, tgt)
        elif own and t not in after:
            drop.add(ti)
            prev = (n, t, tgt)
        else:
            name = f"{tgt}_dt{len(after) + 1}"
            after.setdefault(t, []).append(name)
            out[bi] = re.sub(re.escape(tgt) + r"\s*$", name, out[bi].split("#", 1)[0].rstrip())
            prev = (n, t, name)
    for t, names in after.items():
        ti = items[t][1]
        if ti not in drop:
            out[ti] = out[ti] + "".join(f"\n{x}:" for x in names)
    return [line for k, line in enumerate(out) if k not in drop]


def is_sym_store(ins):
    """True for a store to a bare symbol (no base register)."""
    return (ins is not None and STORE_OPS.match(ins[0]) is not None and len(ins[1]) == 2
            and not REG_ADDR.search(ins[1][1]))


def fill_jump_slots(lines):
    """Return lines with the slot of each reorder-mode j, jal and conditional branch filled as ASPSX did."""
    out = []
    # index in out of the slot this pass filled after a call
    call_slot = -1
    i = 0
    while i < len(lines):
        line = lines[i]
        ins = split_insn(line)
        nxt = lines[i + 1] if i + 1 < len(lines) else ""
        if (ins and (ins[0] in ("j", "jal") or ins[0] in CONDBR)
                and nxt.strip().startswith("nop") and "branch/jump" in nxt):
            k = len(out) - 1
            while k >= 0 and not out[k].split("#", 1)[0].strip():
                k -= 1
            prev = split_insn(out[k]) if k >= 0 else None
            prev_la = prev
            prev2 = None
            after_call_slot = False
            at_label = False
            if prev:
                m = k - 1
                while m >= 0 and not out[m].split("#", 1)[0].strip():
                    m -= 1
                prev2 = split_insn(out[m]) if m >= 0 else None
                # a branch target stays where it is
                at_label = m >= 0 and out[m].split("#", 1)[0].strip().endswith(":")
                # so does the insn after a call slot GCC filled. After a slot this pass filled, it moves
                n = m - 1
                while n >= 0 and not out[n].split("#", 1)[0].strip():
                    n -= 1
                prev3 = split_insn(out[n]) if n >= 0 else None
                after_call_slot = (prev3 is not None and prev3[0] in ("jal", "jalr")
                                   and m != call_slot and "branch/jump" not in out[m])
                # the stack adjustment before `j $31` moves, unless the label follows a branch's slot
                if at_label and ins[1] == ["$31"]:
                    code = [x for x in out[:m] if split_insn(x)]
                    at_label = len(code) < 2 or bool(BRANCH_OPS.match(split_insn(code[-2])[0]))
                # a split la or symbol store leaves its lui at the label
                if at_label and prev[0] != "la" and not is_sym_store(prev):
                    prev = None
            sym_store = is_sym_store(prev)
            idx_store = (prev is not None and STORE_OPS.match(prev[0]) is not None and len(prev[1]) == 2
                         and re.match(r"^[A-Za-z_][\w.]*([+-]\d+)?\((\$\w+)\)$", prev[1][1]))
            reg_store = (prev is not None and STORE_OPS.match(prev[0]) is not None and len(prev[1]) == 2
                         and re.match(r"^-?(0x)?[0-9a-fA-F]*\(\$\w+\)$", prev[1][1]))
            prev2_branch = bool(prev2 and BRANCH_OPS.match(prev2[0]))
            if ins[0] in CONDBR:
                # a conditional branch takes only a register-based store (GCC's reorg moves no
                # volatile store), a store to a symbol, or the low half of a `la`
                idx_store = False
                if reg_store and not at_label and not after_call_slot and not prev2_branch:
                    moved = out.pop(k)
                    out.append(line)
                    out.append(moved)
                    i += 2
                    continue
                if not sym_store and not (prev_la and prev_la[0] == "la"):
                    prev = prev_la = None
            movable = (prev is not None
                       and ins[0] not in CONDBR
                       and not at_label
                       and not sym_store
                       and not idx_store
                       and not BRANCH_OPS.match(prev[0])
                       and not MACRO_OPS.match(prev[0])
                       and prev[0] != "nop"
                       and not (prev[1] and prev[1][0] == "$31")
                       and not LOAD_OPS.match(prev[0])
                       # no load of $31 right before the jump
                       and not (prev2 and LOAD_OPS.match(prev2[0]) and prev2[1][:1] == ["$31"])
                       and not prev2_branch
                       and not after_call_slot
                       # nor into the slot of a call through a register
                       and not (ins[0] == "jal" and ins[1][-1].startswith("$")))
            if movable:
                moved = out.pop(k)
                out.append(line)
                out.append(moved)
            elif (prev_la is not None and prev_la[0] == "la" and len(prev_la[1]) == 2
                  and "(" not in prev_la[1][1] and not prev2_branch):
                # ASPSX expanded `la` itself and put its low half in the slot, even after a label
                reg, sym = prev_la[1]
                out[k] = f"lui\t{reg},%hi({sym})"
                out.append(line)
                out.append(f"addiu\t{reg},{reg},%lo({sym})")
            elif idx_store and not prev2_branch:
                # a store to symbol($r): the address half stays, the store moves
                reg, addr = prev[1]
                sym, base = re.match(r"^(.*)\((\$\w+)\)$", addr).groups()
                out[k] = f".set\tnoat\nlui\t$at,%hi({sym})\naddu\t$at,$at,{base}"
                out.append(line)
                out.append(f"{prev[0]}\t{reg},%lo({sym})($at)\n.set\tat")
            elif sym_store and not prev2_branch:
                # a store to a symbol: the lui of $at stays, the store moves
                reg, sym = prev[1]
                out[k] = f".set\tnoat\nlui\t$at,%hi({sym})"
                out.append(line)
                out.append(f"{prev[0]}\t{reg},%lo({sym})($at)\n.set\tat")
            elif prev is not None and prev[0] == "la" and prev[1][0] != "$31" and not prev2_branch:
                # an la that is a branch target: its lui stays there
                reg, sym = prev[1]
                out[k] = f"lui\t{reg},%hi({sym})"
                out.append(line)
                out.append(f"addiu\t{reg},{reg},%lo({sym})")
            else:
                out.append(line)
                i += 1
                continue
            if ins[0] == "jal":
                call_slot = len(out) - 1
            i += 2
            continue
        out.append(line)
        i += 1
    return out


def reorder_slots(text):
    """Return maspsx output after dcb's ASPSX pipeline: target fills, nops, load temps, jump slots."""
    lines = apply_fill(text.split("\n"))
    lines = add_hazard_nops(use_dest_for_loads(move_nops_before_labels(drop_div_nops(lines))))
    return "\n".join(fill_jump_slots(lines))


def run_selftest():
    """One fixture per rule, each with a shape the rule must leave alone."""
    fill = "li\t$2,1\nsw\t$2,D_a\nj\t$L5\nnop  # DEBUG: branch/jump\n"
    fill_kept = ("bne\t$2,$0,$L3\nsw\t$2,D_a\nj\t$L5\nnop  # DEBUG: branch/jump\n"
                 "li\t$2,1\nsh\t$2,D_a\nj\t$L5\nnop  # DEBUG: branch/jump\n")
    temp = "lui\t$at,%hi(D_b)\naddu\t$at,$at,$5\nlbu\t$3,%lo(D_b)($at)\n"
    temp_kept = "lui\t$at,%hi(D_c)\naddu\t$at,$at,$2\nlbu\t$2,%lo(D_c)($at)\n.set\tat\n"
    epi = "#nop # DEBUG: 'j\t$31' does not load from $2\nj\t$31\nsb\t$2,0($3)\n"
    epi_kept = "lw\t$16,16($sp)\nj\t$31\naddu\t$sp,$sp,32\n"
    sp = "lw\t$16,16($sp)\naddu\t$sp,$sp,48\nj\t$31\nnop  # DEBUG: branch/jump\n"
    sp_kept = "beq\t$2,$0,$L7\naddu\t$sp,$sp,48\nj\t$31\nnop  # DEBUG: branch/jump\n"
    out, counts = apply_rules(fill + fill_kept + temp + temp_kept + epi + epi_kept + sp + sp_kept)
    want = ("li\t$2,1\n.set\tnoat\nlui\t$at,%hi(D_a)\nj\t$L5\nsw\t$2,%lo(D_a)($at)\n.set\tat\n" + fill_kept
            + "lui\t$3,%hi(D_b)\naddu\t$3,$3,$5\nlbu\t$3,%lo(D_b)($3)\n" + temp_kept
            + "#nop # DEBUG: 'j\t$31' does not load from $2\nnop\nj\t$31\nsb\t$2,0($3)\n" + epi_kept
            + "lw\t$16,16($sp)\nj\t$31\naddu\t$sp,$sp,48\n" + sp_kept)
    if counts != (1, 1, 1, 1) or out != want:
        print(f"aspsx_post: control FAIL (counts {counts}, want (1, 1, 1, 1))")
        return 1
    unit = "\t.text\nf:\nj\t$31\nnop\n"
    padded = ("\t.text\n.Laspsx_text_start:\nf:\nj\t$31\nnop\n\t.section .text\n"
              "\t.fill ((16 - ((. - .Laspsx_text_start) % 16)) % 16) / 4, 4, 0\n")
    if pad_text(unit, 16) != padded or ".fill" in apply_rules(unit)[0]:
        print("aspsx_post: control FAIL (pad-text)")
        return 1
    failed = check_dslot()
    if failed:
        print(f"aspsx_post: control FAIL (dslot {failed})")
        return 1
    print("aspsx_post: control OK")
    return 0


def check_dslot():
    """Return the name of the first --dslot fixture whose output is wrong, else None."""
    unfill = ("\tlw\t$31,20($sp)\n\t#nop\n\t.set\tnoreorder\n\t.set\tnomacro\n\tj\t$31\n"
              "\taddu\t$sp,$sp,24\n\t.set\tmacro\n\t.set\treorder\n")
    unfill_kept = ("$L5:\n\t.set\tnoreorder\n\t.set\tnomacro\n\tj\t$31\n\tandi\t$2,$2,0x00ff\n"
                   "\t.set\tmacro\n\t.set\treorder\n")
    if unfill_epilogue(unfill + unfill_kept) != "\tlw\t$31,20($sp)\n\taddu\t$sp,$sp,24\n\tj\t$31\n" + unfill_kept:
        return "unfill"
    slot = "nop  # DEBUG: branch/jump\n"
    cases = {
        "j $31 fill": ("addu\t$4,$4,1\nmove\t$2,$4\nj\t$31\n" + slot,
                       "addu\t$4,$4,1\nj\t$31\nmove\t$2,$4\n"),
        "jal fill + call_slot": ("move\t$16,$5\naddu\t$4,$16,$0\njal\tg\n" + slot + "addu\t$2,$2,1\nj\t$L9\n" + slot,
                                 "move\t$16,$5\njal\tg\naddu\t$4,$16,$0\nj\t$L9\naddu\t$2,$2,1\n"),
        "gcc call slot kept": ("jal\th\nmove\t$4,$16\naddu\t$2,$2,1\nj\t$L10\n" + slot, None),
        "condbr reg store": ("addu\t$2,$2,1\nsw\t$2,4($16)\nbne\t$3,$0,$L4\n" + slot,
                             "addu\t$2,$2,1\nbne\t$3,$0,$L4\nsw\t$2,4($16)\n"),
        "load kept": ("addu\t$4,$4,1\nlw\t$2,0($4)\nj\t$L2\n" + slot, None),
        "macro kept": ("addu\t$4,$4,1\nli\t$2,5\nj\t$31\n" + slot, None),
        "sym store in slot kept": ("bne\t$2,$0,$L1\nsw\t$2,D_x\nj\t$L2\n" + slot, None),
        "at label kept": ("addu\t$4,$4,1\n$L8:\nmove\t$2,$4\nj\t$L2\n" + slot, None),
        "la split": ("addu\t$5,$5,1\nla\t$4,D_s\njal\tg\n" + slot,
                     "addu\t$5,$5,1\nlui\t$4,%hi(D_s)\njal\tg\naddiu\t$4,$4,%lo(D_s)\n"),
        "target fill": (".ent\tf\nf:\njal\tg\nnop\nbeq\t$2,$0,$L3\n" + slot + "li\t$3,7\nj\t$L4\nnop\n"
                        "$L3:\nli\t$3,5\n$L4:\nmove\t$2,$3\nj\t$31\nnop\n.end\tf\n",
                        ".ent\tf\nf:\njal\tg\nnop\nbeq\t$2,$0,$L3\nli\t$3,5  # from the branch target\n"
                        "li\t$3,7\nj\t$L4\nnop\n$L3:\n$L4:\nmove\t$2,$3\nj\t$31\nnop\n.end\tf\n"),
        "target fill live reg kept": (".ent\tf2\nf2:\njal\tg\nnop\nbeq\t$2,$0,$L5\n" + slot + "move\t$2,$3\n"
                                      "j\t$L6\nnop\n$L5:\nli\t$3,5\n$L6:\nj\t$31\nnop\n.end\tf2\n", None),
    }
    for name, (text, want) in cases.items():
        if reorder_slots(text) != (text if want is None else want):
            return name
    return None


def main():
    args = sys.argv[1:]
    if args == ["--selftest"]:
        return run_selftest()
    opts = dict(zip(args[::2], args[1::2]))
    pad = opts.get("--pad-text", "4")
    dslot = opts.get("--dslot")
    if (len(args) % 2 or len(opts) * 2 != len(args) or set(opts) - {"--pad-text", "--dslot"}
            or not pad.isdigit() or int(pad) == 0 or int(pad) % 4 or dslot not in (None, "unfill", "reorder")):
        sys.exit("usage: aspsx_post.py [--dslot unfill|reorder] [--pad-text N] < in.s > out.s"
                 " | aspsx_post.py --selftest   (N: a multiple of 4)")
    pad = int(pad) if "--pad-text" in opts else 0
    text = sys.stdin.read()
    if dslot == "unfill":
        text = unfill_epilogue(text)
    elif dslot == "reorder":
        text = reorder_slots(text)
    else:
        text = apply_rules(text)[0]
    sys.stdout.write(pad_text(text, pad) if pad else text)
    return 0


if __name__ == "__main__":
    sys.exit(main())
