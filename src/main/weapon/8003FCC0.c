#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/weapon.h"

s32 player_set_charge_flash(Class5Obj* p, s8 i) {
    s8 v = p->ext.class5_main_1.unk9B[i];

    if (v == 0) {
        return 0;
    }
    if (v == 1) {
        p->ext.class5_main_1.unkA1 = 0x26;
        return 1;
    }
    if (p->ext.class5_main_1.unk94[i] == 0x14) {
        p->ext.class5_main_1.unkA1 = 0x2F;
        return 1;
    }
    p->ext.class5_main_1.unkA1 = 0x29;
    return 1;
}

void update_buster_charge(u8* arg0) {
    s32 hi;
    s32 lo;
    s8 state;
    s32 count;

    if (!(*(u16*)(arg0 + 0x7C) & 0x20)) {
        if (!(D_800D1D10 & 1)) {
            return;
        }
        if (*(s8*)(arg0 + 0x93) != 0) {
            return;
        }
    }
    state = *(s8*)(arg0 + 0x9C);
    if (state == 2) {
        return;
    }
    if (arg0[0xFA] == 3 && state == 1) {
        arg0[0x9C] = 2;
        return;
    }
    hi = 0x5A;
    lo = 0x19;
    count = arg0[0x9E] + 1;
    arg0[0x9E] = count;
    if (*(s32*)(arg0 + 0xFC) & 0x2000) {
        hi = 0x2D;
        lo = 0xC;
    }
    if ((count & 0xFF) == lo) {
        play_sound(1, 7, arg0);
        arg0[0x9C] = 1;
        return;
    }
    if ((count & 0xFF) == hi) {
        arg0[0x9C] = 2;
    }
}

s32 func_8003FE04(u8* a0, s8 a1) {
    s32 t;
    s32 r;

    if (a0[0xF7] != 0 || ((s8*)a0)[0xA6] != 0) {
        t = (s32)D_80074B98;
    } else {
        t = (s32)D_80074B60;
    }
    r = *(s8*)(a1 + t);
    if (a1 == 0 && (*(s32*)(a0 + 0xFC) & 0x800)) {
        r = 5;
    }
    return r;
}

s32 func_8003FE6C(u8* arg0) {
    u16 f0;
    u16 flags;
    s32 w;
    s32 v;
    s32 m;

    f0 = *(u16*)(arg0 + 0x7C);
    *(s32*)(arg0 + 0x20) = 0;
    *(s32*)(arg0 + 0x24) = 0;
    if (!(f0 & 0xF)) {
        *(u16*)(arg0 + 0xE) += (s8)D_80074D24[arg0[0xE9]];
        arg0[0xE9] = (arg0[0xE9] + 1) & 0xF;
        return 0;
    }
    if (f0 & 2) {
        arg0[0x15] = 0;
    } else if (f0 & 1) {
        arg0[0x15] = 0x40;
    }
    w = *(s32*)(arg0 + 0x104);
    flags = *(u16*)(arg0 + 0x7C);
    v = w + w / 2;
    if (flags & 4) {
        if (flags & 1) {
            s32 a;

            if (arg0[0x89] & 5) {
                return 0;
            }
            a = (v >> 8) * 0xB5;
            *(s32*)(arg0 + 0x20) = a;
            *(s32*)(arg0 + 0x24) = a;
        } else if (flags & 2) {
            s32 a;

            if (arg0[0x89] & 6) {
                return 0;
            }
            a = (v >> 8) * 0xB5;
            *(s32*)(arg0 + 0x20) = -a;
            *(s32*)(arg0 + 0x24) = a;
        } else {
            if (arg0[0x89] & 4) {
                return 0;
            }
            *(s32*)(arg0 + 0x24) = v;
        }
        return 2;
    }
    if (flags & 8) {
        if (flags & 1) {
            s32 a;

            if (arg0[0x89] & 9) {
                return 0;
            }
            a = (v >> 8) * 0xB5;
            *(s32*)(arg0 + 0x20) = a;
            m = -a;
        } else if (flags & 2) {
            s32 a;

            if (arg0[0x89] & 0xA) {
                return 0;
            }
            a = (v >> 8) * 0xB5;
            m = -a;
            *(s32*)(arg0 + 0x20) = m;
        } else {
            if (arg0[0x89] & 8) {
                return 0;
            }
            m = -v;
        }
        *(s32*)(arg0 + 0x24) = m;
        return 3;
    }
    if (flags & 1) {
        if (arg0[0x89] & 1) {
            return 0;
        }
        *(s32*)(arg0 + 0x20) = v;
    } else {
        if (arg0[0x89] & 2) {
            return 0;
        }
        *(s32*)(arg0 + 0x20) = -v;
    }
    return 1;
}

extern void set_stand_animation_by_hp(u8* obj);
extern void func_80040738(u8* obj);
#define D_800D1C00_as_D1C00 (*(PlaythroughStateData*)&g_playthrough_state)

void func_800400A4(u8* obj) {
    if (((s8*)obj)[2] == 0) {
        if (((s8*)obj)[0x8F] != 0) {
            func_80040738(obj);
            return;
        }
        if (((s8*)obj)[0x90] != 0) {
            set_stand_animation_by_hp(obj);
            return;
        }
    }
    if (obj[0x17] == 6 &&
        ((s8*)obj)[0x5C] >=
            (s8)(D_800D1C00_as_D1C00.unk47[((s8*)obj)[2]] / 3)) {
        func_8003B33C(obj, 5);
        return;
    }
    animate_object(obj);
}
