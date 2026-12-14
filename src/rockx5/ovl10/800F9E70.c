#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define D_800EEBA0_ovl00 func_800F9E70_ovl10
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F9E90_ovl10
#include "shared/ovl00/D_800EEC60_ovl00.c"
#include "mmx5/ovl10.h"
#undef D_800EEC60_ovl00

extern s32 func_8002B5B4(s32);

void func_800F9E98_ovl10(Class4Obj* p) {
    s32 r0;
    s32 r1;

    p->base.active = 0x41;
    p->ext.class4_ovl10_4.unk40 = D_80098118[func_8002B5B4(0x9A)] >> 7;
    p->ext.class4_ovl10_4.unk3C =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x9A)];
    r0 = func_8002B5B4(0x9A);
    r1 = func_8002B5B4(0x9A);
    p->ext.class4_ovl10_4.unk42 =
        ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
    p->ext.class4_ovl10_4.unk30 = &D_800FC1B8_ovl10;
    p->ext.class4_ovl10_4.unk14 = 0;
    p->ext.class4_ovl10_4.unk15 = 0;
    ((s32(*)())set_animation)(p, p->base.unk2);
    p->ext.class4_ovl10_4.unk16 = 7;
    p->base.unk4++;
}
