#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

#define func_800EF574_ovl09 func_800FB4F4_ovl27
#include "shared/ovl09/func_800EF574_ovl09.c"
#include "mmx5/ovl27.h"
#undef func_800EF574_ovl09

void func_800FB520_ovl27(u8* a0) {
    move_object(a0);
    if (--*(s16*)(a0 + 0x88) == 0) {
        if (g_Player.character == 0 && g_armor_id == 3) {
            *(s32*)(a0 + 0x50) = 0;
        } else if (((s8*)a0)[2] == 2) {
            *(u8**)(a0 + 0x50) = D_800FDB78_ovl27;
        } else {
            *(u8**)(a0 + 0x50) = D_800FDB84_ovl27;
        }
        *(s16*)(a0 + 0x88) = 0x28;
        a0[6] = 2;
    }
}

void func_800FB5BC_ovl27(u8* a0) {
    u8 st = a0[2];

    if ((u8)(st - 2) < 2) {
        if (--*(s16*)(a0 + 0x88) == 0) {
            *(s32*)(a0 + 0x20) = ((s8)st == 2) ? -0x4000 : 0x4000;
            *(s16*)(a0 + 0x88) = 0x40;
            a0[6] = 3;
        }
    }
}

void func_800FB620_ovl27(u8* obj) {
    move_object(obj);
    if (--*(s16*)(obj + 0x88) == 0) {
        obj[4] += 1;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80041AB8.c, AGPL-3.0 (THIRD_PARTY.md). */

void func_800FB670_ovl27(s8* arg0) {
    D_800FDBB8_ovl27[arg0[7]](arg0);
}

void func_800FB6AC_ovl27(u8* a0) {
    if (*(u16*)(a0 + 0x88) & 1) {
        a0[3] = 0;
    } else {
        a0[3] = 1;
    }
    if (--*(s16*)(a0 + 0x88) == 0) {
        a0[3] = 1;
        if (g_Player.character == 0 && g_armor_id == 3) {
            *(s32*)(a0 + 0x50) = 0;
        } else {
            *(u8**)(a0 + 0x50) = D_800FDB90_ovl27;
        }
        a0[7]++;
    }
}

void func_800FB740_ovl27(u8* a0) {
    u8* p = *(u8**)(a0 + 0x7C);

    if (((s8*)p)[4] == 2) {
        if (g_Player.character != 0 || g_armor_id != 3) {
            *(s32*)(a0 + 0x50) = 0;
            *(s16*)(a0 + 0x88) = 0x1E;
            a0[7]++;
        }
    } else if (p[0x89] == 0 && (p[0x8C] & 1)) {
        *(s16*)(a0 + 0x88) = 0x1E;
        *(s32*)(a0 + 0x50) = 0;
        a0[7]++;
    }
}

void func_800FB7D8_ovl27(u8* a0) {
    if (*(u16*)(a0 + 0x88) & 1) {
        a0[3] = 0;
    } else {
        a0[3] = 1;
    }
    if (--*(s16*)(a0 + 0x88) == 0) {
        a0[3] = 0;
        a0[4]++;
    }
}

void func_800FB82C_ovl27(u8* obj) {
    switch (((s8*)obj)[2]) {
    case 0:
        set_animation(obj, 0x15);
        obj[0x16] = 4;
        break;
    case 1:
        set_animation(obj, 0x17);
        obj[0x16] = 4;
        break;
    case 2:
        set_animation(obj, 0x16);
        obj[0x16] = 4;
        break;
    case 3:
        set_animation(obj, 0x15);
        obj[0x16] = 4;
        break;
    case 4:
        set_animation(obj, 0x1A);
        obj[0x16] = 5;
        break;
    case 5:
        set_animation(obj, 0x1C);
        obj[0x16] = 5;
        break;
    case 6:
        set_animation(obj, 0x1B);
        obj[0x16] = 5;
        break;
    }
    obj[3] = 1;
    *(s16*)(obj + 0x54) = 0x78;
    obj[5] = 0;
    obj[6] = 0;
    obj[4]++;
}

void func_800FB920_ovl27(u8* obj) {
    u8* q;
    u8* p = *(u8**)(obj + 0x50);

    if (((s8*)p)[3] == 0 ||
        (((s8*)obj)[2] < 4 ? --*(s16*)(obj + 0x54) : p[0x8A]) == 0) {
        obj[3] = 0;
        obj[4]++;
    } else {
        animate_object(obj);
        q = *(u8**)(obj + 0x50);
        *(u16*)(obj + 0xA) = *(u16*)(q + 0xA);
        *(u16*)(obj + 0xE) = *(u16*)(q + 0xE);
    }
}

#define D_800EEBA0_ovl00 func_800FB9D0_ovl27
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8003240C(Class5Obj* a0);
extern void func_80032F70(Class5Obj* a0);
extern s32 func_800326BC(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);

void func_800FB9F0_ovl27(u8* p) {
    *(s32*)(p + 0x18) = *(s32*)(p + 0x8);
    *(s32*)(p + 0x1C) = *(s32*)(p + 0xC);
    D_800FDBE4_ovl27[*(s8*)(p + 5)](p);
    if (g_Player.unkF8 == 0) {
        func_8003240C(p);
    }
    func_80032F70(p);
    func_80033024(p);
    func_800326BC(p);
    func_8003258C(p);
}

#define D_800EEBA0_ovl00 func_800FBA80_ovl27
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
