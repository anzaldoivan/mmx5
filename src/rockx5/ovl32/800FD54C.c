#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl32.h"
#include "mmx5/movement.h"
#include "mmx5/ovl04.h"
#include "mmx5/ovl05.h"

#define D_800EEBA0_ovl00 func_800FD54C_ovl32
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F7938_ovl04 func_800FD56C_ovl32
#include "shared/ovl04/func_800F7938_ovl04.c"
#undef func_800F7938_ovl04

#define D_800EEC60_ovl00 func_800FD660_ovl32
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_80101D58_ovl04 D_800FE584_ovl32

#define func_800F7A34_ovl04 func_800FD668_ovl32
#include "shared/ovl04/func_800F7A34_ovl04.c"
#undef func_800F7A34_ovl04
#undef D_80101D58_ovl04

extern s32 func_8002DFB0(void);

void func_800FD774_ovl32(Class4Obj* o) {
    o->base.on_screen = 1;
    o->ext.class4_1A.unk16 = 1;
    o->base.unk4++;
    o->base.unk7 = 0;
    switch (o->base.unk2) {
    case 0:
        o->ext.class4_1A.unk47 = 0x38;
        o->ext.class4_1A.unk20 = D_800FEEF0_ovl32[random_byte() & 7] / 4;
        o->ext.class4_1A.unk24 = D_800FEF10_ovl32[random_byte() & 7] / 2;
        o->ext.class4_1A.unk2C = 0x2800;
        o->ext.class4_1A.unk28 = 0;
        break;
    case 1:
        o->base.x_pos.i.hi =
            background_objects.t.unkA + (random_byte() & 0xFFFF) * 2 % 320;
        o->base.y_pos.i.hi = background_objects.t.unkE + 0x104;
        o->ext.class4_1A.unk20 = 0;
        o->ext.class4_1A.unk28 = 0;
        o->ext.class4_1A.unk2C = 0;
        ((s32(*)())set_animation)(o, 0x10);
        o->ext.class4_1A.unk24 = 0x20000;
        o->ext.class4_1A.unk24 += random_byte() << 7;
        o->base.unk7 = func_8002DFB0() % 120;
        break;
    case 2:
        o->base.x_pos.i.hi =
            background_objects.t.unkA + (random_byte() & 0xFFFF) * 2 % 320;
        o->base.y_pos.i.hi = background_objects.t.unkE + 0x104;
        o->ext.class4_1A.unk20 = 0;
        o->ext.class4_1A.unk28 = 0;
        o->ext.class4_1A.unk2C = 0;
        o->ext.class4_1A.unk24 = 0x10000;
        o->ext.class4_1A.unk24 += random_byte() << 7;
        ((s32(*)())set_animation)(o, 0x11);
        o->base.unk7 = func_8002DFB0() % 120;
        break;
    case 3:
        ((s32(*)())set_animation)(o, 0xF);
        o->ext.class4_1A.unk20 = 0;
        o->ext.class4_1A.unk28 = 0;
        o->ext.class4_1A.unk2C = 0;
        o->ext.class4_1A.unk24 = 0x10000;
        o->ext.class4_1A.unk24 += random_byte() << 7;
        o->base.unk7 = func_8002DFB0() % 10;
        break;
    case 4:
        o->base.x_pos.i.hi = background_objects.t.unkA +
                             (random_byte() & 0xFFFF) * 2 % 360 - 0x28;
        o->base.y_pos.i.hi = background_objects.t.unkE + 0x104;
        o->ext.class4_1A.unk28 = 0;
        o->ext.class4_1A.unk2C = 0;
        o->ext.class4_1A.unk24 = 0x10000;
        o->ext.class4_1A.unk24 += random_byte() << 7;
        ((s32(*)())set_animation)(o, 0x11);
        o->base.unk7 = func_8002DFB0() % 60;
        break;
    case 5:
        o->base.x_pos.i.hi = background_objects.t.unkA - 0x28;
        o->base.y_pos.i.hi = background_objects.t.unkE +
                             (random_byte() & 0xFFFF) * 2 % 240 + 0x14;
        o->ext.class4_1A.unk28 = 0;
        o->ext.class4_1A.unk2C = 0;
        o->ext.class4_1A.unk24 = 0x10000;
        o->ext.class4_1A.unk24 += random_byte() << 7;
        ((s32(*)())set_animation)(o, 0x11);
        o->base.unk7 = func_8002DFB0() % 60;
        break;
    case 7:
        o->ext.class4_1A.unk28 = 0;
        o->ext.class4_1A.unk2C = -0x8000;
        o->ext.class4_1A.unk24 = -0x40000;
        o->ext.class4_1A.unk24 += random_byte() << 7;
        ((s32(*)())set_animation)(o, 0x11);
        o->base.unk7 = 0;
        break;
    case 6:
    case 8:
        o->ext.class4_1A.unk28 = 0;
        ((s32(*)())set_animation)(o, 0x1A);
        o->ext.class4_1A.unk2C = -0x8000;
        o->ext.class4_1A.unk24 = -0x40000;
        o->ext.class4_1A.unk24 += random_byte() << 7;
        o->base.unk7 = func_8002DFB0() % 10;
        break;
    case 9:
        o->ext.class4_1A.unk20 = 0;
        o->ext.class4_1A.unk28 = 0;
        o->ext.class4_1A.unk24 = 0;
        o->ext.class4_1A.unk2C = 0;
        ((s32(*)())set_animation)(o, 0x1B);
        break;
    }
}

#define func_800F6358_ovl04 func_800FDC70_ovl32
#define func_800F5E5C_ovl04 func_800FD774_ovl32
#define func_800F649C_ovl04 func_800FDDB4_ovl32
#define D_80101C9C_ovl04 D_800FEF40_ovl32
#define D_80101CBC_ovl04 D_800FEF60_ovl32
#define func_800F64F8_ovl04 func_800FDE10_ovl32
#include "shared/mains/func_800F6358_ovl04.c"
#undef func_800F6358_ovl04
#undef func_800F649C_ovl04
#undef func_800F5E5C_ovl04
#undef func_800F64F8_ovl04
#undef D_80101C9C_ovl04
#undef D_80101CBC_ovl04

#define D_800F4844_ovl05 D_800FEF80_ovl32

#define func_800EEA80_ovl05 func_800FDF64_ovl32
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void func_8002C1C8(void);

void func_800FDFA0_ovl32(u8* arg0) {
    s32 t;
    s32 v;

    t = 0x10;
    arg0[0x36] = t;
    t = -1;
    arg0[0x37] = t;
    t = arg0[4];
    v = 0x11;
    arg0[0] = v;
    v = 0x62B1;
    *(s16*)(arg0 + 0x34) = v;
    v = 1;
    arg0[3] = v;
    v = 0x140;
    *(s16*)(arg0 + 0x1E) = v;
    *(s16*)(arg0 + 0x26) = v;
    v = 0xF0;
    *(s16*)(arg0 + 0x2A) = v;
    *(s16*)(arg0 + 0x32) = v;
    *(s16*)(arg0 + 0xA) = 0;
    *(s16*)(arg0 + 0xE) = 0;
    *(s16*)(arg0 + 0x16) = 0;
    *(s16*)(arg0 + 0x1A) = 0;
    *(s16*)(arg0 + 0x22) = 0;
    *(s16*)(arg0 + 0x2E) = 0;
    t++;
    arg0[4] = t;
    D_80093E66 = 0;
    D_8009A42C = 0;
    D_800D50DC = 0;
    func_8002C1C8();
}

void func_800FE038_ovl32(u8* arg0) {
    u16 r = D_800D50DE + 0x11;
    u16 g = D_8009A42E + 0x2A0;
    u16 b = D_80093E68 + 0x6000;
    if (r > 0x1F) {
        r = 0x1F;
    }
    if (g > 0x3E0) {
        g = 0x3E0;
    }
    if (b > 0x7C00) {
        b = 0x7C00;
    }
    *(u16*)(arg0 + 0x34) = b | (r | g);
}
