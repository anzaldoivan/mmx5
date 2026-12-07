#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

extern u8 D_8009A0B4;
extern u8 D_80101534_ovl04[];
extern u8 D_80101538_ovl04[];
extern u8 D_8010153C_ovl04[];
extern u8 D_80074EE0[];

void func_800F1828_ovl04(u8* obj) {
    u8 t = D_8009A0B4;

    obj[4] = 1;
    obj[5] = 2;
    obj[0x60] = 4;
    *(s32*)(obj + 0x2C) = -0x400;
    *(u8**)(obj + 0x30) = D_80101534_ovl04;
    obj[6] = 0;
    obj[0x5C] = 0;
    obj[0x61] = 0;
    obj[0x15] = 0;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    obj[0x67] = 0;
    *(s32*)(obj + 0x68) = 0;
    *(u8**)(obj + 0x50) = D_80101538_ovl04;
    *(u8**)(obj + 0x54) = D_8010153C_ovl04;
    *(u8**)(obj + 0x58) = D_80074EE0;
    obj[0x16] = 4;
    obj[0x81] = 0;
    obj[0x80] = 0;
    *(s16*)(obj + 0x7E) = 30;
    obj[0x14] = t;
    set_animation(obj, 0);
}

extern s32 func_8002D800(u8* a0);
extern u8 g_player_dark_hold_state;
extern void* D_8010155C_ovl04[];

void func_800F18DC_ovl04(u8* obj) {
    u8 t;

    if (func_80031DD0(obj) != 0 && obj[0x80] == 0) {
        obj[0x80] = 0x3C;
    }
    if (g_player_dark_hold_state == 0) {
        t = obj[0x80];
        if (t == 0) {
            ((void (*)(u8*))D_8010155C_ovl04[((s8*)obj)[5]])(obj);
        } else {
            obj[0x80] = t - 1;
        }
    }
    damage_player(obj);
    if (func_8002D800(obj) == 0) {
        func_8002D9EC(obj, 0x40, 0x40);
    } else {
        obj[4] = 2;
    }
}

extern void func_8002D7A0();
#define D_800EEBA0_ovl00 func_800F19A8_ovl04
#define func_8002D720 func_8002D7A0
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
