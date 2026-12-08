#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

extern void func_800F0990_ovl05(u8* obj);
extern u8 D_80075480[];
extern s32 D_800F524C_ovl05;
extern u8 D_800F52C4_ovl05[];
extern u8 D_800F52BC_ovl05[];
extern u8 D_800F52CC_ovl05[];

void func_800EFD24_ovl05(u8* obj) {
    *(u8*)(obj + 0x5C) = 0x1F;
    *(u8*)(obj + 0x60) = 4;
    *(u8**)(obj + 0x58) = D_80075480;
    *(u8*)(obj + 0x61) = 0;
    *(u8*)(obj + 0x14) = g_Player.bg_offset;
    *(s32**)(obj + 0x30) = &D_800F524C_ovl05;
    *(u8*)(obj + 0x16) = 6;
    *(u8**)(obj + 0x54) = D_800F52C4_ovl05;
    *(u8**)(obj + 0x50) = D_800F52BC_ovl05;
    *(u8*)(obj + 0x67) = 0;
    *(u8**)(obj + 0x68) = D_800F52CC_ovl05;
    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    set_animation(obj, 0);
    func_800F0990_ovl05(obj);
    *(u8*)(obj + 0x67) = 1;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0x2000;
    D_1F80004C.bytes[0x84] = 1;
    *(u8*)(obj + 0x5) = 4;
    *(u8*)(obj + 0x6) = 2;
    *(u8*)(obj + 0x4) = 1;
}
