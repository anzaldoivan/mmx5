#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl27.h"

#define D_800F4844_ovl05 D_800FD47C_ovl27

#define func_800EEA80_ovl05 func_800F5E84_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define func_800F0E50_ovl00 func_800F5EC0_ovl27
#define D_800FA970_ovl00 D_800FD484_ovl27
#define func_800F0F0C_ovl00 func_800F5F7C_ovl27
#define func_800F0FC0_ovl00 func_800F6030_ovl27
#include "shared/mains/func_800F0E50_ovl00.c"
#undef func_800F0E50_ovl00
#undef func_800F0F0C_ovl00
#undef D_800FA970_ovl00
#undef func_800F0FC0_ovl00

#define func_800F1000_ovl00 func_800F6070_ovl27
#include "shared/mains/func_800F1000_ovl00.c"
#undef func_800F1000_ovl00

#define func_800F1000_ovl00 func_800F60B0_ovl27
#include "shared/mains/func_800F1000_ovl00.c"
#include "mmx5/ovl27.h"
#undef func_800F1000_ovl00

void func_800F60F0_ovl27(MainObj* s) {
    MainObj* p = s->attack_box;

    s->base.on_screen = 1;
    s->x_speed = 0;
    s->x_accel = 0;
    s->y_speed = 0;
    s->gravity = 0;
    s->unk16 = 0;
    s->unk40 = p->unk40;
    s->unk42 = p->unk42 & 0x7FFF;
    s->animation_table = (s32)p->animation_table;
    s->unk3C = p->unk3C;
    s->unk15 = p->unk15;
    s->unk14 = p->unk14;
    ((s32(*)())set_animation)(s, 7);

    switch (s->base.unk2 & 0xFE) {
    case 2:
    case 4:
    case 6:
        s->base.x_pos.i.hi += (s8)D_800FD490_ovl27[6];
        s->base.y_pos.i.hi += (s8)D_800FD490_ovl27[7];
        break;
    case 10:
    case 12:
    case 14:
        s->base.x_pos.i.hi += (s8)D_800FD490_ovl27[4];
        s->base.y_pos.i.hi += (s8)D_800FD490_ovl27[5];
        break;
    case 8:
        s->base.x_pos.i.hi += (s8)D_800FD490_ovl27[8];
        s->base.y_pos.i.hi += (s8)D_800FD490_ovl27[9];
        break;
    case 18:
    case 20:
    case 22:
        s->base.x_pos.i.hi += (s8)D_800FD490_ovl27[12];
        s->base.y_pos.i.hi += (s8)D_800FD490_ovl27[13];
        break;
    case 26:
    case 28:
    case 30:
        s->base.x_pos.i.hi += (s8)D_800FD490_ovl27[14];
        s->base.y_pos.i.hi += (s8)D_800FD490_ovl27[15];
        break;
    case 24:
        s->base.x_pos.i.hi += (s8)D_800FD490_ovl27[10];
        s->base.y_pos.i.hi += (s8)D_800FD490_ovl27[11];
        break;
    default:
        if (s->unk15 & 0x40) {
            s->base.x_pos.i.hi += (s8)D_800FD490_ovl27[2];
            s->base.y_pos.i.hi += (s8)D_800FD490_ovl27[3];
        } else {
            s->base.x_pos.i.hi += (s8)D_800FD490_ovl27[0];
            s->base.y_pos.i.hi += (s8)D_800FD490_ovl27[1];
        }
        break;
    }
    s->base.unk4++;
}
