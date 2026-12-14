#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl34.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl10.h"

#define D_800FC6A4_ovl01 D_800FFF34_ovl34

#define func_800F060C_ovl01 func_800FCD68_ovl34
#define func_800F074C_ovl01 animate_object
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#define func_800FC45C_ovl07 func_800FCDB4_ovl34
#define D_8010180C_ovl07 D_800FFA68_ovl34
#define D_80101810_ovl07 D_800FFA6C_ovl34
#define func_800FC9E0_ovl07 func_800FD338_ovl34
#define func_800FCB98_ovl07 func_800FD4F0_ovl34
#define func_800FC52C_ovl07 func_800FCE84_ovl34
#define D_80101804_ovl07 D_800FFA60_ovl34
#define D_80101808_ovl07 D_800FFA64_ovl34
#define func_800FC5A4_ovl07 func_800FCEFC_ovl34
#define func_800FB030_ovl07 func_800FB988_ovl34
#include "shared/class5/func_800FC52C_ovl07.c"
#undef func_800FC45C_ovl07
#undef func_800FC9E0_ovl07
#undef func_800FCB98_ovl07
#undef func_800FC52C_ovl07
#undef D_8010180C_ovl07
#undef D_80101810_ovl07
#undef func_800FC5A4_ovl07
#undef func_800FB030_ovl07
#undef D_80101804_ovl07
#undef D_80101808_ovl07

#define D_8007BD4C D_800FFF44_ovl34

#define func_800532E0 func_800FCF4C_ovl34
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FCAD8_ovl07 func_800FD430_ovl34

#define func_800FC630_ovl07 func_800FCF88_ovl34
#include "shared/class5/func_800FC630_ovl07.c"
#undef func_800FC630_ovl07
#undef func_800FCAD8_ovl07

#define func_800F6624_ovl01 func_800FD01C_ovl34
#include "shared/ovl01/func_800F6624_ovl01.c"
#undef func_800F6624_ovl01

#define func_800FC718_ovl07 func_800FD070_ovl34
#define func_800FB030_ovl07 func_800FB988_ovl34
#define func_800FC7D4_ovl07 func_800FD12C_ovl34
#include "shared/class5/func_800FC718_ovl07.c"
#undef func_800FC718_ovl07
#undef func_800FC7D4_ovl07
#undef func_800FB030_ovl07

#define D_800FA778_ovl09 D_800FFF60_ovl34

#define func_800EF37C_ovl09 func_800FD16C_ovl34
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef D_800FA778_ovl09

#define func_800FC85C_ovl07 func_800FD1B4_ovl34
#define func_800FC8A0_ovl07 func_800FD1F8_ovl34
#define func_800FB030_ovl07 func_800FB988_ovl34
#include "shared/class5/func_800FC85C_ovl07.c"
#undef func_800FC85C_ovl07
#undef func_800FC8A0_ovl07
#undef func_800FB030_ovl07

#define D_800FBE7C_ovl10 D_800FFF6C_ovl34

#define func_800F50E8_ovl10 func_800FD238_ovl34
#include "shared/mains/func_800F50E8_ovl10.c"
#undef func_800F50E8_ovl10
#undef D_800FBE7C_ovl10

#define D_80101804_ovl07 D_800FFA60_ovl34
#define D_80101808_ovl07 D_800FFA64_ovl34
#define func_800FC928_ovl07 func_800FD280_ovl34
#define func_800FB030_ovl07 func_800FB988_ovl34
#define func_800FC988_ovl07 func_800FD2E0_ovl34
#include "shared/class5/func_800FC928_ovl07.c"
#undef func_800FC928_ovl07
#undef D_80101804_ovl07
#undef D_80101808_ovl07
#undef func_800FC988_ovl07
#undef func_800FB030_ovl07

#define func_800F5C58_ovl27 func_800FD338_ovl34
#include "shared/mains/func_800F5C58_ovl27.c"
#undef func_800F5C58_ovl27

#define func_800FA3D8_ovl27 func_800FD368_ovl34
#include "shared/ovl27/func_800FA3D8_ovl27.c"
#undef func_800FA3D8_ovl27

#define func_800FCA20_ovl07 func_800FD378_ovl34
#define D_80101B10_ovl07 D_800FFD6C_ovl34
#define func_800FCAD8_ovl07 func_800FD430_ovl34
#define func_800FCB98_ovl07 func_800FD4F0_ovl34
#define func_800FCC54_ovl07 func_800FD5AC_ovl34
#include "shared/class5/func_800FCAD8_ovl07.c"
#undef func_800FCA20_ovl07
#undef func_800FCAD8_ovl07
#undef D_80101B10_ovl07
#undef func_800FCB98_ovl07
#undef func_800FCC54_ovl07

void func_800FD604_ovl34(MainObj* o) {
    o->unk60 = 4;
    o->x_speed = 0;
    o->y_speed = 0;
    o->x_accel = 0;
    o->unk16 = 5;
    o->gravity = 0;
    o->hurt_box = 0;
    o->ext.main_ovl07_3.unk8C = 0;
    o->ext.main_ovl07_3.unk8D = 0;
    o->unk67 = 1;
    o->ext.main_ovl07_3.unk90 = 0xB4;
    o->ext.main_ovl07_3.unk8E = 0;
    o->unk42 &= 0x7FFF;
    set_animation(o, 0x11);

    switch (o->base.unk2) {
    case 0:
        o->x_speed = 0x38000;
        o->y_speed = 0;
        o->collision_data = D_80074E40;
        o->terrain_box = D_800FFF90_ovl34;
        o->attack_box = D_800FFF78_ovl34;
        o->hurt_box = D_800FFF84_ovl34;
        set_animation(o, 8);
        o->unk15 = 0;
        o->base.unk5 = 7;
        break;
    case 1:
        o->y_speed = 0x38000;
        o->collision_data = D_80074E40;
        o->terrain_box = D_800FFF8C_ovl34;
        o->x_speed = 0;
        o->attack_box = D_800FFF74_ovl34;
        o->hurt_box = D_800FFF80_ovl34;
        set_animation(o, 0xC);
        o->unk15 = 0;
        o->base.unk5 = 4;
        break;
    case 2:
        o->x_speed = -0x38000;
        o->y_speed = 0;
        o->collision_data = D_80074E40;
        o->terrain_box = D_800FFF90_ovl34;
        o->attack_box = D_800FFF78_ovl34;
        o->hurt_box = D_800FFF84_ovl34;
        set_animation(o, 8);
        o->unk15 = 0x40;
        o->base.unk5 = 6;
        break;
    case 3:
        o->y_speed = -0x38000;
        o->collision_data = D_80074E40;
        o->terrain_box = D_800FFF8C_ovl34;
        o->x_speed = 0;
        o->attack_box = D_800FFF74_ovl34;
        o->hurt_box = D_800FFF80_ovl34;
        set_animation(o, 0xA);
        o->unk15 = 0x40;
        o->base.unk5 = 5;
        break;
    case 4:
        o->unk16 = 2;
        o->terrain_box = 0;
        o->attack_box = D_800FFF98_ovl34;
        set_animation(o, 0x10);
        o->unk15 = 0;
        o->base.unk5 = 8;
        break;
    case 5:
        o->unk16 = 2;
        set_animation(o, 0x11);
        o->unk15 = 0;
        o->base.unk5 = 9;
        break;
    case 6:
        o->unk16 = 2;
        set_animation(o, 0x11);
        o->unk15 = 0x40;
        o->base.unk5 = 9;
        break;
    case 7:
        o->terrain_box = 0;
        o->attack_box = D_800FFFA0_ovl34;
        o->base.unk5 = 0xA;
        break;
    case 8:
        o->terrain_box = 0;
        o->attack_box = D_800FFF9C_ovl34;
        o->base.unk5 = 0xA;
        break;
    }

    if (g_stage.s != 12) {
        o->ext.main_ovl07_3.unk84[0] = 0;
        o->ext.main_ovl07_3.unk84[1] = 0;
    } else {
        o->ext.main_ovl07_3.unk84[0] = -0x1B60;
        o->ext.main_ovl07_3.unk84[1] = -0x440;
    }
    o->base.unk4 = 1;
    o->base.unk6 = 0;
    o->base.unk7 = 0;
    o->base.on_screen = 0;
}
