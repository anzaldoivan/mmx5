#include "types.h"
#include "mmx5/ovl04.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/title.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"

#define D_800EEC60_ovl00 func_800F3CB4_ovl04
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/mains/main_38_ovl04.c"

#define D_800F4844_ovl05 D_80101C3C_ovl04

#define func_800EEA80_ovl05 func_800F4F08_ovl04
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/mains/func_800F51F4_ovl04.c"

#include "shared/mains/func_800F5494_ovl04.c"

#include "shared/mains/func_800F5528_ovl04.c"

#define D_8007BD4C D_80101BEC_ovl04

#define func_800532E0 func_800F56EC_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F5728_ovl04.c"

#define D_80101BD0_ovl04 D_80101BF4_ovl04

#define func_800F5494_ovl04 func_800F57D0_ovl04
#include "shared/mains/func_800F5494_ovl04.c"
#undef func_800F5494_ovl04
#undef D_80101BD0_ovl04

#include "shared/mains/func_800F5864_ovl04.c"

#define D_80101BD0_ovl04 D_80101C04_ovl04

#define func_800F5494_ovl04 func_800F5978_ovl04
#include "shared/mains/func_800F5494_ovl04.c"
#undef func_800F5494_ovl04
#undef D_80101BD0_ovl04

#include "shared/mains/func_800F5A0C_ovl04.c"

#define D_800FA214_ovl00 D_80101C30_ovl04

#define func_800EEB64_ovl00 func_800F5E20_ovl04
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

extern s32 func_8002DFB0(void);

void func_800F5E5C_ovl04(Class4Obj* o) {
    o->base.on_screen = 1;
    o->ext.class4_1A.unk16 = 1;
    o->base.unk4++;
    o->base.unk7 = 0;
    switch (o->base.unk2) {
    case 0:
        o->ext.class4_1A.unk47 = 0x38;
        o->ext.class4_1A.unk20 = D_80101C4C_ovl04[random_byte() & 7] / 4;
        o->ext.class4_1A.unk24 = D_80101C6C_ovl04[random_byte() & 7] / 2;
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

#include "shared/mains/func_800F6358_ovl04.c"

#include "shared/mains/func_800F664C_ovl04.c"

#define D_800EEC60_ovl00 func_800F69D8_ovl04
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/mains/func_800F69E0_ovl04.c"

#define D_800EEBA0_ovl00 func_800F6AB0_ovl04
#define func_8002D720 move_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
