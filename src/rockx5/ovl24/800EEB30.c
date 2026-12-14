#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl24.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"

void func_800EEB30_ovl24(void) {
    s32 i = 0;

    if (D_800F4FD0_ovl24[g_playthrough_state.s[0x26] - 1][0] == 0) {
        for (; i < 4; i++) {
            g_playthrough_state.s[0xC2 + i] +=
                D_800F4FD0_ovl24[g_playthrough_state.s[0x26] - 1][i + 1];
        }
    } else {
        for (; i < 4; i++) {
            g_playthrough_state.s[0xC6 + i] +=
                D_800F4FD0_ovl24[g_playthrough_state.s[0x26] - 1][i + 1];
        }
    }
}

extern void func_800F0C00_ovl24(s32 a0, u8 a1, s8 a2);

void func_800EEC0C_ovl24(u8* arg0) {
    s32 t;
    s32 sh;

    switch ((s8)g_playthrough_state.u[0x27]) {
    case 0:
        func_800F0C00_ovl24((s32)arg0, 0, 1);
        if ((s8)g_playthrough_state.u[0x26] == 0) {
            D_800F5F78_ovl24 = 7;
            break;
        }
        t = (u8)(g_playthrough_state.u[0x26] - 1);
        t = (u32)t < 8;
        if (t) {
            sh = (s8)g_playthrough_state.u[0x26] - 1;
            if ((g_Player.stages_cleared >> sh) & 1) {
                D_800F5F78_ovl24 = 7;
                break;
            }
            arg0[0x4C] |= 1 << sh;
            func_800F0C00_ovl24((s32)arg0, 5, 8);
            func_800F0C00_ovl24((s32)arg0, 0x8D, 9);
            D_800F5F78_ovl24 = 9;
        } else {
            func_800F0C00_ovl24((s32)arg0, 5, 8);
            func_800F0C00_ovl24((s32)arg0, 0x8D, 9);
            D_800F5F78_ovl24 = 9;
        }
        break;
    case 1:
        if ((u8)(g_playthrough_state.u[0x26] - 9) < 2) {
            t = arg0[0xCA] - 0x14;
            arg0[0xCA] = t;
        }
        func_800F0C00_ovl24((s32)arg0, 1, 1);
        D_800F5F78_ovl24 = 7;
        break;
    case 2:
        func_800F0C00_ovl24((s32)arg0, 0x16, 1);
        D_800F5F78_ovl24 = 7;
        break;
    }
    func_800F0C00_ovl24((s32)arg0, 0x1D, 1);
    func_800F0C00_ovl24((s32)arg0, 2, 2);
    func_800F0C00_ovl24((s32)arg0, 3, 4);
    func_800F0C00_ovl24((s32)arg0, 4, 6);
    func_800F0C00_ovl24((s32)arg0, 0x8A, 3);
    func_800F0C00_ovl24((s32)arg0, 0x8B, 5);
    func_800F0C00_ovl24((s32)arg0, 0x8C, 7);
    if (g_playthrough_state.u[0x26] < 0xB) {
        if (arg0[0x79] < 5) {
            func_800F0C00_ovl24((s32)arg0, 0xDD, 1);
        }
    }
    g_playthrough_state.u[0x28] = 1;
    arg0[2]++;
}

#include "shared/ovl24/func_800EEE3C_ovl24.c"

#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

extern void func_800F0C00_ovl24(s32 a0, u8 a1, s8 a2);

void func_800EEF10_ovl24(u8* arg0) {
    u8 state;

    if (D_80091C44 == 0) {
        D_800D1C28_as_u8 = 1;
        D_8009A427 = 0;
        state = arg0[0xC0];
        if (state < 4) {
            D_800F5F80_ovl24 = 0;
            func_800F0C00_ovl24((s32)arg0, 0x1E, 1);
        } else if (state < 8) {
            D_800F5F80_ovl24 = 1;
            func_800F0C00_ovl24((s32)arg0, 0x13, 1);
            func_800F0C00_ovl24((s32)arg0, 0x8E, 1);
            func_800F0C00_ovl24((s32)arg0, 0x14, 1);
            func_800F0C00_ovl24((s32)arg0, 0x15, 1);
        } else {
            D_800F5F80_ovl24 = 2;
            func_800F0C00_ovl24((s32)arg0, 0x13, 1);
            func_800F0C00_ovl24((s32)arg0, 0x8E, 1);
            func_800F0C00_ovl24((s32)arg0, 0x1F, 1);
            func_800F0C00_ovl24((s32)arg0, 0x20, 1);
        }
        arg0[2]++;
    }
}
#undef D_800D1C28_as_u8

#define D_800F5F80_ovl24_as_s8 (*(s8*)&D_800F5F80_ovl24)

extern void func_800F0C00_ovl24(s32 a0, u8 a1, s8 a2);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800EF028_ovl24(s32 arg0) {
    u16* pad;

    if (g_pad1_buttons[2] & 0x5000) {
        if (D_800F5F80_ovl24_as_s8 != 0) {
            play_sound(0, 0xC, 0);
        }
        D_8009A420[7] ^= 1;
    }
    pad = g_pad1_buttons;
    if (D_800F5F80_ovl24_as_s8 != 0) {
        if (!(pad[2] & CONFIRM_MASK)) {
            return;
        }
        play_sound(0, 0x22, 0);
        if (D_8009A427 == 0) {
            D_800F5F7A_ovl24 = 1;
        } else {
            goto two; // !FAKE: goto kept for the matching branch layout
        }
    } else {
        if (!(pad[2] & 0x8FF)) {
            return;
        }
        if (D_8009A427 == 0) {
            D_800F5F7A_ovl24 = 1;
        } else {
        two: // !FAKE: label kept for the matching branch layout
            D_800F5F7A_ovl24 = 2;
        }
    }
    func_800F0C00_ovl24(arg0, 0xDE, 1);
    ((u8*)arg0)[2]++;
}
#undef D_800F5F80_ovl24_as_s8

extern void func_800F0C58_ovl24(u8* a0, s32 a1, s32 a2, s32 a3);

void add_part_report_lines_ovl24(u8* arg0) {
    u8* p = g_playthrough_state.u;

    p[0x28] = 1;
    if (p[0xA1] != p[0xCC]) {
        func_800F0C58_ovl24(arg0, 0x8F, 1, 0);
        func_800F0C58_ovl24(arg0, 0x91, 2, 0);
        func_800F0C58_ovl24(arg0, 0x90, 3, 0);
        D_800F5F78_ovl24 = 3;
        if (((s8*)p)[0x27] == 0) {
            if (!((g_Player.stages_cleared >> (((s8*)p)[0x26] - 1)) & 1)) {
                func_800F0C58_ovl24(arg0, 0x93, 4, 0);
                func_800F0C58_ovl24(arg0, 0x92, 5, 0);
                D_800F5F78_ovl24 = 5;
            }
        }
    } else if (((s8*)p)[0x27] == 0 &&
               !((g_Player.stages_cleared >> (((s8*)p)[0x26] - 1)) & 1)) {
        func_800F0C58_ovl24(arg0, 0x8F, 1, 0);
        func_800F0C58_ovl24(arg0, 0x93, 2, -0x10);
        func_800F0C58_ovl24(arg0, 0x92, 3, -0x10);
        D_800F5F78_ovl24 = 3;
    } else {
        arg0[1] = 3;
        arg0[2] = 0;
        return;
    }
    D_800F5F76_ovl24 = 0;
    D_800F5F74_ovl24 = D_800F4E74_ovl24[0];
    arg0[2]++;
}

#define D_800F4E60_ovl24 D_800F4E74_ovl24

#define func_800EEE3C_ovl24 func_800EF2E8_ovl24
#include "shared/ovl24/func_800EEE3C_ovl24.c"
#undef func_800EEE3C_ovl24
#undef CONFIRM_MASK
#undef D_800F4E60_ovl24

#define D_800D1C28_as_s8 (*(s8*)&D_800D1C28)

extern s32 complete_upgrade_timer_ovl24(u8* arg0, s8 arg1);
extern void func_800F0CC0_ovl24(u8* arg0, u8 arg1, s8 arg2, s32 arg3, s32 arg4);

void func_800EF3BC_ovl24(u8* arg0) {
    while (D_800F5F7B_ovl24 < 0x20) {
        if (complete_upgrade_timer_ovl24(arg0, D_800F5F7B_ovl24) != 0) {
            if (D_800F5F7C_ovl24 == 0) {
                func_800F0CC0_ovl24(arg0, 0x94, 1, 0xA0, 0x74);
            }
            D_800F5F7C_ovl24 = 1;
            func_800F0CC0_ovl24(arg0, D_800F5F7B_ovl24 - 0x6B,
                                D_800F5F7D_ovl24 * 2 + 4, 0xA0,
                                D_800F5F7D_ovl24 * 0x10 + 0x88);
            func_800F0CC0_ovl24(arg0, D_800F5F7B_ovl24 - 0x4B,
                                D_800F5F7D_ovl24 * 2 + 3, 0x18,
                                D_800F5F7D_ovl24 * 0x10 + 0x88);
            if (++D_800F5F7D_ovl24 == 3) {
                D_800F5F7B_ovl24++;
                break;
            }
        }
        D_800F5F7B_ovl24++;
    }
    if (D_800F5F7B_ovl24 >= 0x20 && D_800F5F7E_ovl24 != 0 &&
        D_800F5F7D_ovl24 < 3) {
        if (D_800F5F7C_ovl24 == 0) {
            func_800F0CC0_ovl24(arg0, 0x94, 1, 0xA0, 0x74);
        }
        D_800F5F7C_ovl24 = 1;
        func_800F0CC0_ovl24(arg0, D_800F5F7E_ovl24 - 0x2C,
                            D_800F5F7D_ovl24 * 2 + 4, 0xA0,
                            D_800F5F7D_ovl24 * 0x10 + 0x88);
        func_800F0CC0_ovl24(arg0, D_800F5F7E_ovl24 - 0x29,
                            D_800F5F7D_ovl24 * 2 + 3, 0x18,
                            D_800F5F7D_ovl24 * 0x10 + 0x88);
        D_800F5F7E_ovl24 = 0;
        D_800F5F7D_ovl24++;
    }
    if (D_800F5F7D_ovl24 != 0) {
        D_800F5F76_ovl24 = 0;
        D_800D1C28_as_s8 = 1;
        D_800F5F78_ovl24 = D_800F5F7D_ovl24 * 2 + 2;
        D_800F5F74_ovl24 = D_800F4E80_ovl24[0];
        arg0[2] = arg0[2] + 1;
    } else {
        arg0[2] = 3;
    }
}
#undef D_800D1C28_as_s8

#define D_800F4E60_ovl24 D_800F4E80_ovl24

#define func_800EEE3C_ovl24 func_800EF678_ovl24
#include "shared/ovl24/func_800EEE3C_ovl24.c"
#undef func_800EEE3C_ovl24
#undef D_800F4E60_ovl24

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800EF74C_ovl24(u8* arg0) {
    s32 two = 2;
    u8* p;
    u8 v;

    if (g_pad1_buttons[2] & 0x1000) {
        play_sound(0, 0xC, 0);
        p = D_8009A420;
        v = p[7];
        if (v == 0) {
            p[7] = two;
        } else {
            p[7] = v - 1;
        }
    } else if (g_pad1_buttons[2] & 0x4000) {
        play_sound(0, 0xC, 0);
        p = D_8009A420;
        v = p[7];
        if (v == two) {
            p[7] = 0;
        } else {
            p[7] = v + 1;
        }
    }
    if (g_pad1_buttons[2] & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        switch (D_8009A427) {
        case 0:
            arg0[1] = 6;
            arg0[2] = 0;
            break;
        case 1:
            arg0[1] = 7;
            arg0[2] = 0;
            break;
        case 2:
            arg0[1] = 9;
            arg0[2] = 0;
            break;
        }
    }
}

extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);
extern void func_800F0C00_ovl24(s32 a0, u8 a1, s8 a2);

void func_800EF874_ovl24(u8* a0) {
    u8* p;

    func_8001E668();
    init_checkpoint_positions();
    p = g_playthrough_state.u;
    func_8002906C();
    func_80027238();
    D_8009A427 = 0;
    p[0x28] = 1;
    func_800F0C00_ovl24((s32)a0, 6, 1);
    func_800F0C00_ovl24((s32)a0, 8, 1);
    func_800F0C00_ovl24((s32)a0, 7, 1);
    func_800F0C00_ovl24((s32)a0, 9, 1);
    func_800F0C00_ovl24((s32)a0, 0xDB, 1);
    switch (((s8*)p)[0x27]) {
    case 0:
        func_800F0C00_ovl24((s32)a0, 0, 1);
        break;
    case 1:
        func_800F0C00_ovl24((s32)a0, 1, 1);
        break;
    case 2:
        func_800F0C00_ovl24((s32)a0, 0x16, 1);
        break;
    }
    if (g_playthrough_state.u[0x26] < 0xB && a0[0x79] < 5) {
        func_800F0C00_ovl24((s32)a0, 0xDD, 1);
    }
    a0[2]++;
}
#undef CONFIRM_MASK

static inline void func_800EF9D0_ovl24_setw(u8* obj, s32 i) {
    ((Ovl24Obj2*)obj)->w[i] = D_800F4ED0_ovl24[i][0];
}

void func_800EF9D0_ovl24(u8* obj) {
    if (obj[0xC0] >= 4) {
        if (D_800F5F7A_ovl24 == 1) {
            func_800EF9D0_ovl24_setw(obj, D_800D1C26 - 1);
        } else if (D_800F5F7A_ovl24 == 2) {
            func_800EF9D0_ovl24_setw(obj, D_800D1C26 + 7);
        }
        if (obj[0xC0] >= 8) {
            if (D_800F5F7A_ovl24 == 1) {
                func_800EF9D0_ovl24_setw(obj,
                                         D_800F4EC0_ovl24[D_800D1C26 - 1][0]);
                return;
            }
            if (D_800F5F7A_ovl24 == 2) {
                func_800EF9D0_ovl24_setw(obj,
                                         D_800F4EC0_ovl24[D_800D1C26 - 1][1]);
            }
        }
    }
}

#if VERSION >= VER_EU
#define TIME_STEP 180000 /* 1 h in 50 Hz frames */
#else
#define TIME_STEP 216000 /* 1 h in 60 Hz frames */
#endif

s32 complete_upgrade_timer_ovl24(u8* arg0, s8 arg1) {
    s32 i;
    s32 b;
    s32* slot;
    s32 t;
    s32 lim;
    u8* g;

    i = arg1 << 2;
    b = (s32)arg0 + 0x114;
    slot = (s32*)(b + i);
    t = *slot;
    if (t == 0) {
        return 0;
    }
    g = g_playthrough_state.u;
    lim = *(s32*)(g + 0xB0) + TIME_STEP;
    if (lim >= t) {
        *slot = 0;
        if ((u8)arg1 < 0x10) {
            s32 old = *(s32*)(arg0 + 0x80);
            s32 bit = D_800F4ED0_ovl24[arg1][1];
            if (!(old & bit)) {
                *(s32*)(arg0 + 0x80) = old | bit;
                if ((u8)arg1 < 8) {
                    if (D_800F5F7F_ovl24.s == 0) {
                        g[0x47] += 2;
                    } else {
                        g[0x48] += 2;
                    }
                } else if (D_800F5F7F_ovl24.s == 0) {
                    g[0x53] += 2;
                } else {
                    g[0x54] += 2;
                }
            }
        } else if ((u32)(arg1 - 0x10) < 0x10) {
            *(s32*)(arg0 + 0x84) |= D_800F4ED0_ovl24[arg1][1];
        }
        return 1;
    }
    *slot = t - lim;
    return 0;
}
#undef TIME_STEP

s32 func_800EFC48_ovl24(void) {
    u8* p;

    p = g_playthrough_state.u;
    if ((p[0xA1] & 0xF) == 0xF && (p[0xCC] & 0xF) != 0xF) {
        p[0x4A] |= 2;
        return 1;
    }
    p = g_playthrough_state.u;
    if ((p[0xA1] & 0xF0) == 0xF0 && (p[0xCC] & 0xF0) != 0xF0) {
        p[0x4A] |= 4;
        return 2;
    }
    if (p[0x4B] == 1) {
        p[0x4B] = 2;
        p[0x4A] |= 8;
        return 3;
    }
    return 0;
}

void queue_report_scenes_ovl24(u8* p) {
    s32 flags;
    s32 i;
    s32 n;
    u8* q;
    u8* g;
    u8 st;
    u8 hp;
    u8 cb;

    flags = 0;
    g = g_playthrough_state.u;
    st = g[0x26];
    if ((u32)(st - 1) < 8 && ((s8*)g)[0x27] == 0 &&
        !((g_Player.stages_cleared >> ((s8)st - 1)) & 1)) {
        i = 0;
        n = 0;
        hp = p[0x79];
        for (; i < 8; i++) {
            if ((p[0x4C] >> i) & 1) {
                n++;
            }
        }
        if (n == 1) {
            flags = 1;
        } else if (n == 5 && hp < 5) {
            flags = 4;
        }
        if ((p[0x4C] & 0x35) == 0x35 &&
            (g_Player.stages_cleared & 0x35) != 0x35 && p[0xCB] == 0) {
            if (hp >= 5) {
                goto out; // !FAKE: goto kept for the matching branch layout
            }
            flags |= 2;
        }
    }
    if (p[0x79] < 5) {
        if ((p[0x4C] & 0xCA) == 0xCA) {
            cb = p[0xCB];
            if (!(cb & 0x90) && (cb & 1)) {
                flags |= 8;
            }
        }
        if (*(s32*)(p + 0xAC) <= 0) {
            cb = p[0xCB];
            if (!(cb & 0x80) && (cb & 0x11) != 0x11) {
                flags |= 0x10;
            }
        }
    }
out:
    q = p + 0x194;
    n = 0;
    if (flags & 1) {
        p[0x194] = 2;
        n = 1;
    }
    if (flags & 4) {
        q[n++] = 7;
    }
    if (flags & 2) {
        q[n++] = 3;
        q[n++] = 4;
    }
    if (flags & 8) {
        q[n++] = 8;
    }
    if (flags & 0x10) {
        q[n++] = 0xF;
    }
    q[n] = 0xFF;
}

extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);
extern void func_80024698(void);
extern void func_800176DC(void);

void func_800EFF14_ovl24(u8* arg0) {
    D_800F4FF8_ovl24[*(signed char*)(arg0 + 1)](arg0);
    if (*(signed char*)(arg0 + 1) < 10) {
        update_main_objects();
        func_8002272C();
        update_dialogue();
        func_8002C2C0();
        func_8002BD8C();
        func_800272B4();
    } else {
        update_main_objects();
        func_80024698();
        func_800176DC();
    }
}

void func_800EFFBC_ovl24(u8* arg0) {
    D_800F5024_ovl24[*(signed char*)(arg0 + 2)](arg0);
}

extern void func_8002D004(void);
extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);

void func_800EFFF8_ovl24(u8* a0) {
    D_800F5F7F_ovl24.u = g_playthrough_state.u[0x44];
    func_8002C50C();
    func_8002D004();
    init_checkpoint_positions();
    func_8002906C();
    func_80027238();
    a0[0xE] = 0;
    g_playthrough_state.u[0x28] = 0;
    D_800F5F7A_ovl24 = 0;
    D_800F5F80_ovl24 = 0;
    g_Player.stages_cleared = a0[0x4C];
    g_Player.character = D_800F5F7F_ovl24.u;
    a0[2]++;
}

extern s32 start_xa_bgm(s32, s32);

void func_800F009C_ovl24(u8* arg0) {
    start_xa_bgm(0x19, 0x7F);
    arg0[2]++;
}

extern void start_fade_in(s32);

void func_800F00D4_ovl24(u8* arg0) {
    if (D_800D1F3C == 2) {
        start_fade_in(8);
        arg0[2]++;
    }
}

void func_800F011C_ovl24(u8* arg0) {
    arg0[1] = 1;
    arg0[2] = 0;
    arg0[3] = 0;
}

#define D_800F5024_ovl24 D_800F5034_ovl24

#define func_800EFFBC_ovl24 func_800F0130_ovl24
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
