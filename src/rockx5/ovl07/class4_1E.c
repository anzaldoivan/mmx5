#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl07.h"

#define D_8007BD4C D_80101EEC_ovl07

#define func_800532E0 func_800FEA20_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/class4/func_800FEA5C_ovl07.c"

#define D_800EEC60_ovl00 func_800FEAC0_ovl07
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/class4/func_800FEAC8_ovl07.c"

#include "shared/class4/func_800FED30_ovl07.c"

#define D_800F4844_ovl05 D_80101EF4_ovl07

#define func_800EEA80_ovl05 func_800FEE94_ovl07
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/class4/func_800FEED0_ovl07.c"

#define D_800EEBA0_ovl00 func_800FF070_ovl07
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl07.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8002B5B4(s32);

void func_800FF090_ovl07(u8* obj) {
    s32* t;
    s32 r;
    s32 v;

    obj[0] = 0x41;
    obj[0x15] = 0;
    *(s16*)(obj + 0x40) = D_80098118[func_8002B5B4(0x8C)] >> 7;
    r = func_8002B5B4(0x8C);
    t = D_1F800020.s32s;
    *(s32*)(obj + 0x3C) = (s32)t + t[r];
    r = func_8002B5B4(0x8C);
    v = func_8002B5B4(0x8C);
    *(s16*)(obj + 0x42) = ((r * 4 + 0x18) % 16) | (((v + 6) / 4 + 0x1E0) << 6);
    obj[0x75] = 1;
    obj[0x76] = 0;
    obj[0x67] = 0;
    *(u8**)(obj + 0x30) = D_80101F2C_ovl07;
    obj[0x14] = g_Player.bg_offset;
    obj[0x16] = 6;
    obj[0x60] = 0x7F;
    *(s32*)(obj + 0x20) = 0;
    obj[0x66] = 1;
    if (*(s8*)(obj + 2) == 0) {
        set_animation(obj, 0);
        obj[0x5C] = 4;
        *(u8**)(obj + 0x54) = D_80101F5C_ovl07;
        *(u8**)(obj + 0x68) = D_80101F60_ovl07;
    } else {
        set_animation(obj, 1);
        obj[0x5C] = 1;
        *(u8**)(obj + 0x54) = D_80101F64_ovl07;
        *(u8**)(obj + 0x68) = D_80101F68_ovl07;
    }
    *(u8**)(obj + 0x58) = D_800750C0;
    obj[0x61] = 0;
    obj[0x15] = 0;
    obj[0x65] = 0;
    *(s32*)(obj + 0x50) = 0;
    obj[4] = 1;
}

extern s32 func_80032F70(Class5Obj* a0);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_8003240C(Class5Obj* a0);

void func_800FF228_ovl07(u8* obj) {
    s8 r;

    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    animate_object(obj);
    r = func_80032F70(obj);
    if (r < 0) {
        if (*(s8*)(obj + 2) == 0) {
            func_8004D4F4(4, D_80101F54_ovl07, obj);
            func_8004FD90(obj, 1, 0x10, 0x20);
        } else {
            func_8004D4F4(4, D_80101F58_ovl07, obj);
            func_8004FD90(obj, 1, 8, 0x20);
        }
        *(s16*)(obj + 0x7C) = 0x1E;
        *(s16*)(obj + 0x7E) = 5;
        obj[3] = 0;
        obj[4] = 3;
        *(u16*)(obj + 0x42) &= 0x7FFF;
        return;
    }
    if (r > 0) {
        *(u16*)(obj + 0x42) |= 0x8000;
    } else {
        *(u16*)(obj + 0x42) &= 0x7FFF;
    }
    func_8003240C(obj);
    if (is_off_screen(obj, 0x40, 0x40) == 0) {
        func_8002D9EC(obj, 0x20, 0x20);
        return;
    }
    obj[4] = 2;
}
