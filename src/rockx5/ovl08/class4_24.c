#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl08.h"

#define D_800F4844_ovl05 D_800F3F70_ovl08

#define func_800EEA80_ovl05 func_800F2A40_ovl08
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F2A7C_ovl08(Class4Obj* obj) {
    set_animation(obj, 10);
    obj->ext.class4_24.unk16 = 1;
    obj->base.on_screen = 1;
    obj->ext.class4_24.unk15 = 0;
    obj->base.unk4 = 1;
    obj->base.unk5 = 0;
    obj->base.unk6 = 0;
}

void func_800F2AC0_ovl08(Class4Obj* obj) {
    animate_object(obj);
    if (obj->ext.class4_24.unk45 != 0) {
        obj->base.on_screen = 0;
        obj->base.unk4 = 2;
    }
}

#define D_800EEBA0_ovl00 func_800F2AFC_ovl08
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl08.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8002B5B4(s32);

void func_800F2B1C_ovl08(u8* p) {
    s32 a;
    s32 b;

    p[0] = 0x41;
    p[0x15] = 0;
    p[0x75] = 0;
    p[0x76] = 0;
    p[0x67] = 0;
    *(u16*)(p + 0x40) = D_80098118[func_8002B5B4(0x91)] >> 7;
    *(s32*)(p + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x91)];
    a = func_8002B5B4(0x91);
    b = func_8002B5B4(0x91);
    *(u16*)(p + 0x42) = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    *(u8**)(p + 0x30) = &D_800F3FBC_ovl08;
    p[0x14] = g_Player.bg_offset;
    set_animation(p, 0);
    p[0x16] = 6;
    p[0x60] = 0;
    p[0x5C] = 8;
    p[0x61] = 0;
    p[0x15] = 0;
    *(s32*)(p + 0x58) = (s32)D_800750C0;
    p[0x65] = 0;
    *(s32*)(p + 0x50) = 0;
    *(s32*)(p + 0x54) = (s32)&D_800F3FC4_ovl08;
    *(s32*)(p + 0x68) = (s32)&D_800F3FC8_ovl08;
    p[5] = 0;
    p[4] = 1;
    p[6] = 0;
}
