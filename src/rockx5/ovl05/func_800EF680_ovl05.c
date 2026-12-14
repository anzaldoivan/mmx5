#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"

void func_800EF680_ovl05(MainObj* s) {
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
        s->base.x_pos.i.hi += (s8)D_800F5018_ovl05[6];
        s->base.y_pos.i.hi += (s8)D_800F5018_ovl05[7];
        break;
    case 10:
    case 12:
    case 14:
        s->base.x_pos.i.hi += (s8)D_800F5018_ovl05[4];
        s->base.y_pos.i.hi += (s8)D_800F5018_ovl05[5];
        break;
    case 8:
        s->base.x_pos.i.hi += (s8)D_800F5018_ovl05[8];
        s->base.y_pos.i.hi += (s8)D_800F5018_ovl05[9];
        break;
    case 18:
    case 20:
    case 22:
        s->base.x_pos.i.hi += (s8)D_800F5018_ovl05[12];
        s->base.y_pos.i.hi += (s8)D_800F5018_ovl05[13];
        break;
    case 26:
    case 28:
    case 30:
        s->base.x_pos.i.hi += (s8)D_800F5018_ovl05[14];
        s->base.y_pos.i.hi += (s8)D_800F5018_ovl05[15];
        break;
    case 24:
        s->base.x_pos.i.hi += (s8)D_800F5018_ovl05[10];
        s->base.y_pos.i.hi += (s8)D_800F5018_ovl05[11];
        break;
    default:
        if (s->unk15 & 0x40) {
            s->base.x_pos.i.hi += (s8)D_800F5018_ovl05[2];
            s->base.y_pos.i.hi += (s8)D_800F5018_ovl05[3];
        } else {
            s->base.x_pos.i.hi += (s8)D_800F5018_ovl05[0];
            s->base.y_pos.i.hi += (s8)D_800F5018_ovl05[1];
        }
        break;
    }
    s->base.unk4++;
}
