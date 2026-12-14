#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);

void player_update_animation_shooting(u8* obj, s32 arg1) {
    s32 n;
    s8 saved;

    if (*(s8*)(obj + 2) == 0) {
        n = arg1 + 0x70;
        if (*(s8*)(obj + 0x90) != 0) {
            saved = *(s8*)(obj + 0x44);
            player_set_animation_frame(obj, arg1, obj[0x45] & 0x3F);
            *(s8*)(obj + 0x44) = saved;
        } else if (*(s8*)(obj + 0x8E) != 0 && obj[0x17] != n) {
            saved = *(s8*)(obj + 0x44);
            player_set_animation_frame(obj, n, obj[0x45] & 0x3F);
            *(s8*)(obj + 0x44) = saved;
        }
    }
}

extern void stop_sound(u8, u8);
extern void clear_flash_palette(Class5Obj* obj);
extern void refresh_player_palette(u8* obj);

void player_cancel_released_charge(void) {
    PlayerObj* p = &g_Player;

    if ((D_800D1D10 & 1) && (s8)p->weapon == 0) {
        return;
    }
    if (!(p->pad_held & 0x10)) {
        p->unk9B = 0;
        p->unk9D = 0;
    }
    if (!(p->pad_held & 0x20)) {
        p->unk9C = 0;
        p->unk9E = 0;
    }
    // !FAKE: one word read over unk9C..unk9E
    if (!(*(s32*)&p->unk9C & 0xFFFF00)) {
        stop_sound(1, 7);
        clear_flash_palette(p);
        p->unk9B = 0;
        p->unk9C = 0;
        p->unk9D = 0;
        p->unk9E = 0;
        refresh_player_palette(p);
    }
}

extern s32 func_8003E1A8(u8*);
extern void func_8003E414(u8*);
extern void func_8003F548(u8*, s32);

s32 func_8003F414(u8* arg0) {
    signed char idx;

    if (*(signed char*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    if (*(signed char*)(arg0 + 0x2) != 0) {
        return 0;
    }
    if (func_8003E1A8(arg0) != 0) {
        return 1;
    }
    func_8003E414(arg0);
    if (*(signed char*)(arg0 + 0x8F) == 0) {
        return 0;
    }
    idx = *(signed char*)(arg0 + 0x96);
    if (D_80074968[idx] == 0) {
        return 0;
    }
    arg0[0x8C] = 0;
    if (idx == 6) {
        func_8003B33C(arg0, 0x6C);
    }
    func_8003F548(arg0, 0);
    return 1;
}

void func_8003F4C4(u8* p, s32 idx) {
    s8 c;
    u8 m;

    if (!(*(s32*)(p + 0xFC) & 0x1000)) {
        c = ((Class5Obj*)p)->ext.class5_08.unk9B[idx];
        if (c == 0) {
            return;
        }
        if (c == 1) {
            ((Class5Obj*)p)->ext.class5_08.unk94[idx] = 9;
            return;
        }
    }
    m = p[0xFA];
    if (m == 1 || m == 4) {
        (p + idx)[0x94] = 0x14;
    } else if (m == 2) {
        (p + idx)[0x94] = 0x13;
    } else {
        (p + idx)[0x94] = 0x12;
    }
}

void func_8003F944(u8* p, s32 arg1);
void func_8003F8EC(u8* p, s32 arg1);
void func_8003F9CC(u8* p, s32 arg1);
void func_8003FAD0(u8* p, s32 arg1);
void func_8003FB4C(u8* p, s32 arg1);
void func_8003FC90(u8* p, s32 arg1);
void func_8003FBD0(u8* p, s32 arg1);

void func_8003F548(u8* p, s32 arg1) {
    switch ((s8)p[0x96]) {
    case 10:
        func_8003F944(p, arg1);
        break;
    case 2:
    case 11:
        func_8003F8EC(p, arg1);
        break;
    case 12:
        func_8003F9CC(p, arg1);
        break;
    case 13:
        func_8003FAD0(p, arg1);
        break;
    case 14:
        func_8003FB4C(p, arg1);
        break;
    case 6:
        func_8003FC90(p, arg1);
        break;
    case 8:
    case 17:
        func_8003FBD0(p, arg1);
        break;
    }
}

s32 func_8003F7A0(HudObj* a0);

void func_8003F608(u8* a0) {
    s8 i;

    if ((*(u16*)(a0 + 0x80) & 0x10) ||
        ((*(u16*)(a0 + 0x7C) & 0x10) && (D_800D1D10 & 2))) {
        if (*(s8*)(a0 + 0x93) != 0) {
            if (func_8003F7A0((HudObj*)a0) == 0) {
                return;
            }
            if (*(s8*)(a0 + 0x93) == 2) {
                return;
            }
        }
        a0[0x96] = a0[0x94];
        return;
    }
    if ((*(u32*)(a0 + 0x7C) & 0x100010) == 0x100000) {
        i = a0[0x94];
        if (i != 0 && D_800749A0[i] == 0) {
            if (*(s8*)(a0 + 0x93) == 0 || func_8003F7A0((HudObj*)a0) != 0) {
                a0[0x96] = a0[0x94];
            }
        }
    }
}

void func_8003F70C(u8* a0) {
    if (*(s8*)(a0 + 0x96) == -1) {
        if ((*(u16*)(a0 + 0x80) & 0x20) ||
            ((*(u16*)(a0 + 0x7C) & 0x20) && (D_800D1D10 & 2))) {
            a0[0x96] = a0[0x95];
            return;
        }
        if ((*(u32*)(a0 + 0x7C) & 0x200020) == 0x200000) {
            if (*(s8*)(a0 + 0x95) != 0) {
                a0[0x96] = a0[0x95];
            }
        }
    }
}

s32 get_weapon_energy_cost(void*, s8);

s32 func_8003F7A0(HudObj* a0) {
    s16 v = a0->unkA8[a0->unk93];

    if (v == 0) {
        return 0;
    }
    return v >= get_weapon_energy_cost(a0, a0->unk94);
}

s32 get_weapon_energy_cost(void*, s8);

void func_8003F7F8(u8* arg0, s8 arg1) {
    u16* p;
    s32 v = get_weapon_energy_cost(arg0, arg1);
    p = (u16*)(arg0 + 0xA8);
    p += ((s8*)arg0)[0x93];
    *p -= v;
}

#define D_800EEC60_ovl00 func_8003F840
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
