#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define D_800EEBA0_ovl00 func_800FF39C_ovl07
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl07.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FF3BC_ovl07(u8* p) {
    s16* t = (s16*)(p + 0x7C);

    if (--t[0] == 0) {
        p[4] = 2;
    } else if ((t[1] = *(s16*)(p + 0x7E) - 1) == 0) {
        if (((s8*)p)[2] == 0) {
            func_8004FD90(p, 1, 0x10, 0x20);
        } else {
            func_8004FD90(p, 1, 8, 0x20);
        }
        *(s16*)(p + 0x7E) = 5;
    }
}

extern s32 func_8002B5B4(s32);

void func_800FF460_ovl07(u8* obj) {
    s32 r;
    s32 r2;

    obj[0] = 0x41;
    *(u16*)(obj + 0x40) = D_80098118[func_8002B5B4(0x8C)] >> 7;
    *(s32*)(obj + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x8C)];
    r = func_8002B5B4(0x8C);
    r2 = func_8002B5B4(0x8C);
    *(u16*)(obj + 0x42) =
        (((r * 4 + 0x18) % 16) | ((((r2 + 6) / 4) + 0x1E0) << 6)) & 0x7FFF;
    *(u8**)(obj + 0x30) = D_80101FB0_ovl07;
    obj[0x14] = 0;
    obj[0x15] = 0;
    if (*(s8*)(obj + 2) == 0) {
        obj[0x54] = 0;
        *(s16*)(obj + 0xA) = 0x1F30;
        *(s16*)(obj + 0xE) = 0xA8;
        obj[0x16] = 7;
        set_animation(obj, 0);
    } else {
        play_sound(5, 0x24, obj);
        obj[0x16] = 6;
        *(s32*)(obj + 0x20) = 0x6C000;
        *(s32*)(obj + 0x24) = 0;
        set_animation(obj, 1);
    }
    obj[5] = 0;
    obj[4]++;
}
