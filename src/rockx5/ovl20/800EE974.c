#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl20.h"
#include "addr.h"
#include "mmx5/object.h"

#define D_800D1C00_as_Data5 (*(PlaythroughStateData5*)&g_playthrough_state)

void func_800EE974_ovl20(u8* obj) {
    s32 sum;
    s32 i;
    s32 hit;
    u32 r;
    u8 id;

    sum = 0;
    for (i = 0; i < 4; i++) {
        sum += D_800D1C00_as_Data5.c6[i];
    }
    sum *= 4;
    sum += D_800D1C00_as_Data5.ca;
    id = obj[0xA9];
    if (id == 0xD) {
        sum = 0;
    }
    obj[0xCB] = 0x10;
    obj[0x79] = 5;
    r = (random_byte(id) >> 2) & 0xF;
    hit = 0;
    if (sum >= 0x51) {
        hit = r < 0xF;
    } else if (sum >= 0x3D) {
        if (r < 0xC) {
            hit = 1;
        }
    } else if (sum >= 0x29) {
        if (r < 6) {
            hit = 1;
        }
    } else if (sum >= 0x15) {
        if (r < 2) {
            hit = 1;
        }
    } else if (sum > 0 && r == 0) {
        hit = 1;
    }
    if (hit) {
        obj[0xCB] |= 0x80;
    }
}
#undef D_800D1C00_as_Data5

extern void func_8002D004(void);
extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);

void func_800EEA98_ovl20(u8* arg0) {
    u8* p;
    u8* src;
    u32 i;

    D_8009A428 = 0;
    i = 0;
    p = arg0 + 0x26;
    for (; i < 0x10; i++) {
        p[i] = 0;
    }
    arg0[0x1F] = 0;
    arg0[0x24] = 0;
    *(s16*)(arg0 + 8) = 0;
    *(s16*)(arg0 + 0xA) = 0;
    src = D_1F800028 + 0xE00;
    D_800F5FF0_ovl20.blk = *(ScratchpadBlk*)src;
    src = D_1F800028 + 0x1600;
    D_800F63F0_ovl20.blk = *(ScratchpadBlk*)src;
    src = D_1F800028 + 0x800;
    D_800F67F0_ovl20.blk = *(ScratchpadBlk*)src;
    src = D_1F800028 + 0x80;
    D_800F6BF0_ovl20 = *(Ovl20_Blk*)src;
    func_8002C50C();
    func_8002D004();
    init_checkpoint_positions();
    func_8002906C();
    func_80027238();
    D_800F6DF9_ovl20 = 0;
    D_800F6DFA_ovl20 = 0;
    arg0[0xE] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    D_800D1598 = 0;
    arg0[1] = 1;
}

void build_select_slots_ovl20(u8* arg0) {
    D_800F6DF6_ovl20 = 0;
    D_800F6DF7_ovl20 = 0;
    D_800F6DFB_ovl20 = 1;
    D_800F6DF0_ovl20[0] = 0;
    if (arg0[0x4A] & 1) {
        D_800F6DFB_ovl20 = 2;
        D_800F6DF0_ovl20[1] = 1;
    }
    if (arg0[0x4A] & 4) {
        D_800F6DF0_ovl20[D_800F6DFB_ovl20++] = 3;
    }
    if (arg0[0x4A] & 2) {
        D_800F6DF0_ovl20[D_800F6DFB_ovl20++] = 2;
    }
    if (arg0[0x79] < 5 || (arg0[0xCB] & 0x80)) {
        D_800F6DF0_ovl20[D_800F6DFB_ovl20++] = 5;
    }
    if (arg0[0x4A] & 8) {
        D_800F6DF0_ovl20[D_800F6DFB_ovl20++] = 4;
    }
}

void func_800EEF14_ovl20(u8* p) {
    u8 bits;
    u8 t;
    s32 i;
    s32 n;

    if (g_fade_dir == 0) {
        if (p[0x10F] == 1) {
            bits = p[0x4C];
            i = 0;
            n = 0;
            for (; i < 8; i++) {
                if ((bits >> i) & 1) {
                    n++;
                }
            }
            if (n == 2) {
                p[0x10F] = n;
                p[1] = 0xC;
                p[2] = 0;
                return;
            }
        }
        if (p[0x10F] == 3) {
            bits = p[0x4C];
            i = 0;
            n = 0;
            for (; i < 8; i++) {
                if ((bits >> i) & 1) {
                    n++;
                }
            }
            if (n == 6) {
                p[0x10F] = 4;
                p[1] = 0xE;
                p[2] = 0;
                return;
            }
        }
        t = p[0x79];
        if (t == 1) {
            p[1] = 0xB;
        } else if (t == 8) {
            p[1] = 0x11;
            p[2] = 0;
            p[0x79] = 9;
            return;
        } else if (t == 3 && p[0x10F] != 4) {
            p[1] = 0xD;
        } else {
            switch (p[0x194]) {
            case 0xB:
                p[1] = 0xF;
                p[2] = 0;
                p[0x194] = 0xFF;
                return;
            case 0xC:
                p[1] = 0x10;
                p[2] = 0;
                p[0x194] = 0xFF;
                return;
            }
            p[1] = 3;
        }
        p[2] = 0;
    }
}

void func_800EF078_ovl20(u8* a0) {
    Class6Obj* p;
    Class4Obj* q;
    s32 i;

    a0[2]++;
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xC;
        p->base.unk2 = 0;
        D_800D1C28[1] = 1;
    }
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xC;
        p->base.unk2 = 0x10;
    }
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xC;
        p->base.unk2 = 0x30;
    }
    for (i = 0; i < 14; i++) {
        q = func_8002D27C();
        if (q != 0) {
            q->base.active = 0x41;
            q->base.id = 0xF;
            q->base.unk2 = i;
        }
    }
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xC;
        p->base.unk2 = 0x20;
    }
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xC;
        p->base.unk2 = 0x40;
    }
    for (i = 0; i < 4; i++) {
        if (i == 1 && (a0[0x10F] == 2 || a0[0x10F] == 4)) {
            continue;
        }
        q = func_8002D27C();
        if (q != 0) {
            q->base.active = 0x41;
            q->base.id = 0x2C;
            q->base.unk2 = i;
        }
    }
    for (i = 0; i < 4; i++) {
        if (i == 1 && (a0[0x10F] == 2 || a0[0x10F] == 4)) {
            continue;
        }
        q = func_8002D27C();
        if (q != 0) {
            q->base.active = 0x41;
            q->base.id = 0x2C;
            q->base.unk2 = i + 7;
        }
    }
}

static inline s32 func_800EF2AC_ovl20_sel(u8* arg0) {
    s32 r;

    if (arg0[0x10F] == 2 || arg0[0x10F] == 4) {
        r = 8;
    } else if (arg0[0x79] >= 9) {
        r = 10;
    } else {
        r = 9;
    }
    return r;
}

void func_800EF2AC_ovl20(u8* arg0) {
    s32 n;
    s32 m;
    s32 i;
    s32 mask;
    Class6Obj* p;
    Class4Obj* q;

    if (++*(s16*)(arg0 + 8) < 4) {
        return;
    }
    n = random_byte() % D_800F5FE9_ovl20;
    if (D_800F5FE0_ovl20[n] != 0) {
        i = 0;
        while (i < D_800F5FE9_ovl20 &&
               D_800F5FE0_ovl20[n = (n + 1) % D_800F5FE9_ovl20] != 0) {
            i++;
        }
    }
    D_800F5FE0_ovl20[n] = 1;
    if (n == 8) {
        m = func_800EF2AC_ovl20_sel(arg0);
    } else {
        m = n;
    }
    if (n < 8 && ((g_playthrough_state.u[0x4C] >> D_800F5194_ovl20[n]) & 1)) {
        func_80028B18(1, D_800F5108_ovl20[n * 2], (&D_800F5108_ovl20[n * 2])[1],
                      D_800F50B0_ovl20[m]);
    } else {
        func_80028B18(1, D_800F5108_ovl20[n * 2], (&D_800F5108_ovl20[n * 2])[1],
                      D_800F5058_ovl20[m]);
    }
    background_objects.u[0xA0] = 1;
    *(s16*)(arg0 + 8) = 0;
    *(s16*)(arg0 + 0xA) += 1;
    g_playthrough_state.u[0x27] = 0x20;
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 0x51;
        p->base.id = 1;
        p->base.unk2 = n;
    }
    if (*(s16*)(arg0 + 0xA) < D_800F5FE9_ovl20) {
        return;
    }
    *(s16*)(arg0 + 0xA) = 0;
    *(s16*)(arg0 + 8) = 0;
    arg0[1] = 4;
    arg0[2] = 0;
    if (D_800F5FE9_ovl20 == 9) {
        func_80028B18(1, 0x2E0, 0x90,
                      D_800F512C_ovl20[func_800EF2AC_ovl20_sel(arg0)]);
        g_playthrough_state.u[0x28] = 8;
    } else {
        func_80028B18(1, 0x2E0, 0x90, D_800F512C_ovl20);
    }
    if (g_playthrough_state.u[0xCB] & 1) {
        func_80028B18(1, 0xA0, 0x10, D_800F518C_ovl20);
        func_80028B18(1, 0x460, 0x10, D_800F518C_ovl20);
    } else {
        func_80028B18(1, 0xA0, 0x10, D_800F5184_ovl20);
        func_80028B18(1, 0x460, 0x10, D_800F5184_ovl20);
    }
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 0x51;
        p->base.id = 1;
        p->base.unk2 = 9;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0xD;
        p->base.unk2 = 0;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0xC;
        p->base.unk2 = 0;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0xC;
        p->base.unk2 = 1;
    }
    for (i = 0; i < D_800F5FE9_ovl20; i++) {
        p = alloc_class6_slot();
        if (p != 0) {
            p->base.active = 0x51;
            p->base.id = 1;
            p->base.unk2 = i | 0x10;
        }
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0xC;
            p->base.unk2 = i | 0x10;
        }
    }
    mask = arg0[0x4C];
    for (i = 0; i < 8; i++) {
        if (D_800F519C_ovl20[i] & mask) {
            q = func_8002D27C();
            if (q != 0) {
                q->base.active = 0x41;
                q->base.id = 0x2E;
                q->base.unk2 = i;
            }
            q = func_8002D27C();
            if (q != 0) {
                q->base.active = 0x41;
                q->base.id = 0x2E;
                q->base.unk2 = i + 0x20;
            }
        }
    }
    for (i = 0; i < 8; i++) {
        if ((arg0[0xA1] >> i) & 1) {
            q = func_8002D27C();
            if (q != 0) {
                q->base.active = 0x41;
                q->base.id = 0x27;
                q->base.unk2 = i;
            }
            q = func_8002D27C();
            if (q != 0) {
                q->base.active = 0x41;
                q->base.id = 0x27;
                q->base.unk2 = i + 8;
            }
        }
    }
}
