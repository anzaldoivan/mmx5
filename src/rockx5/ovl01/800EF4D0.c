#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"

void func_800EF4D0_ovl01(u8* arg0) {
    u8* p = background_objects.u;

    p[0x57] = 0;
    p[0xAB] = 0;
    p[0x98] = 0;
    p[0xEC] = 0;
    func_8002D720(arg0);
}

extern s32 func_8002B5B4(s32);

void func_800EF504_ovl01(u8* arg0) {
    s32 a;
    s32 b;

    *(s16*)(arg0 + 0x40) = D_80098118[func_8002B5B4(0x89)] >> 7;
    a = func_8002B5B4(0x89) *
        2; // !FAKE: split scale keeps move s0 in the delay slot (C0314)
    b = func_8002B5B4(0x89);
    *(s16*)(arg0 + 0x42) = ((a * 2 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    a = func_8002B5B4(0x89);
    *(s32*)(arg0 + 0x3C) = (s32)D_1F800020.u32s + D_1F800020.u32s[a];
    ((s8*)arg0)[0x14] = -1;
    arg0[0x16] = 0;
    *(s16*)(arg0 + 0xA) = 0x1C0;
    if (((s8*)arg0)[2] == 0) {
        arg0[0x47] = 0;
    } else {
        arg0[0x47] = 1;
    }
    arg0[4]++;
}

void func_800EF604_ovl01(u8* obj) {
    u8* p;

    if (g_Player.dark_hold_state != 0) {
        u8* q = background_objects.u;
        s32 d = *(s32*)(q + 8) - *(s32*)(q + 0x14);
        d += d / 4;
        *(s32*)(obj + 8) -= d;
    } else {
        *(s16*)(obj + 0xA) -= 0xC;
    }
    p = background_objects.u;
    *(s16*)(obj + 0xE) = 0x200 - *(u16*)(p + 0x62);
    ((s32(*)())func_8002D9EC)(obj, 0x100, 0x100);
    if (*(s8*)(obj + 3) == 0) {
        obj[4]++;
    }
}

#define D_800EEBA0_ovl00 func_800EF6C0_ovl01
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8002A600(s32, s32, s32);

void func_800EF6E0_ovl01(u8* arg0) {
    PlayerObj* p = &g_Player;
    u8* q;

    if (p->action == 0x14) {
        D_8009A21E = 0x1CC0;
        arg0[5]++;
    }
    if (p->dark_hold_state == 0) {
        q = background_objects.u;
        if (*(s16*)(q + 0x2A) == *(s16*)(q + 0x28)) {
            if (--arg0[0x1C] == 0) {
                func_8002A600(0x30, 2, 1);
                arg0[0x1C] = 0xA0;
            }
        } else {
            *(s16*)(q + 0x34) = 0;
        }
    }
}

extern s32 func_8002A600(s32, s32, s32);

void func_800EF790_ovl01(u8* arg0) {
    u8* p = background_objects.u;

    if (*(s16*)(p + 0xA) == *(s16*)(p + 0x26)) {
        arg0[0x18] = 0;
        arg0[5]++;
    }
    if (g_Player.dark_hold_state == 0) {
        if (*(s16*)(p + 0x2A) == *(s16*)(p + 0x28)) {
            if (--arg0[0x1C] == 0) {
                func_8002A600(0x30, 2, 1);
                arg0[0x1C] = 0xA0;
            }
        } else {
            *(s16*)(p + 0x34) = 0;
        }
    }
}

extern s32 func_8002A600(s32, s32, s32);

void func_800EF838_ovl01(u8* arg0) {
    u8* p = background_objects.u;
    s32 t;
    s32 u;
    u8* q;

    if (*(s16*)(p + 0x5E) < *(s16*)(arg0 + 0x16)) {
        t = arg0[0x18] + 1;
        arg0[0x18] = t;
        if ((s8)t >= 2) {
            p[0xA0] = 1;
            *(s16*)(p + 0x5E) += 0xE00;
            arg0[5]++;
        }
    }
    if (g_Player.dark_hold_state == 0) {
        q = background_objects.u;
        if (*(s16*)(q + 0x2A) == *(s16*)(q + 0x28)) {
            u = arg0[0x1C] - 1;
            arg0[0x1C] = u;
            if ((u & 0xFF) == 0) {
                func_8002A600(0x30, 2, 1);
                arg0[0x1C] = 0xA0;
            }
        } else {
            *(s16*)(q + 0x34) = 0;
        }
    }
}

extern u8* alloc_class3_slot(void);

void func_800EF920_ovl01(u8* arg0) {
    EffectObj* p;
    u8 t;

    if (D_8009A256 >= 0xFD0) {
        play_sound(0, 5, 0);
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 8;
        }
        ((s32(*)())start_player_event)(0x1E, 0x40);
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C218();
        t = arg0[5];
        arg0[0x19] = 4;
        arg0[0x1A] = 2;
        arg0[0x1B] = 0;
        arg0[5] = t + 1;
    }
}

void func_800EF9C8_ovl01(u8* arg0) {
    PlayerObj* p = &g_Player;

    p->y_pos.i.hi = 0x100;
    p->x_pos.i.hi = 0x2080;
    if (--arg0[0x19] == 0) {
        p->unk20 = 0x40000;
        p->unk28 = 0;
        p->unk24 = 0x4200;
        p->unk2C = 0x699;
        arg0[5]++;
    }
}

void func_800EFA2C_ovl01(u8* p) {
    p[0x19]++;
    if ((u8)(p[0x19] % 5) == 0) {
        D_800D50DE -= 4;
        D_8009A42E -= 0x80;
        D_80093E68 -= 0x1000;
        if (D_800D50DE == 0) {
            ((s32(*)())start_player_event)(0x14, 0x40);
            p[5]++;
        }
    }
}

void func_800EFAD8_ovl01(u8* arg0) {
    if (g_Player.action == 0x14) {
        D_8009A21E = 0x2200;
        arg0[5]++;
    }
}

void func_800EFB10_ovl01(u8* arg0) {
    if (background_objects.h[5] == background_objects.h[0x13]) {
        ((s32(*)())func_8003D2C4)();
        arg0[4]++;
    }
}
