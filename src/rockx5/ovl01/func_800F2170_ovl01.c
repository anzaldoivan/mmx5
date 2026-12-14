#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl01.h"

void func_800F2170_ovl01(MainObj* s) {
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
        s->base.x_pos.i.hi += (s8)D_800FC848_ovl01[6];
        s->base.y_pos.i.hi += (s8)D_800FC848_ovl01[7];
        break;
    case 10:
    case 12:
    case 14:
        s->base.x_pos.i.hi += (s8)D_800FC848_ovl01[4];
        s->base.y_pos.i.hi += (s8)D_800FC848_ovl01[5];
        break;
    case 8:
        s->base.x_pos.i.hi += (s8)D_800FC848_ovl01[8];
        s->base.y_pos.i.hi += (s8)D_800FC848_ovl01[9];
        break;
    case 18:
    case 20:
    case 22:
        s->base.x_pos.i.hi += (s8)D_800FC848_ovl01[12];
        s->base.y_pos.i.hi += (s8)D_800FC848_ovl01[13];
        break;
    case 26:
    case 28:
    case 30:
        s->base.x_pos.i.hi += (s8)D_800FC848_ovl01[14];
        s->base.y_pos.i.hi += (s8)D_800FC848_ovl01[15];
        break;
    case 24:
        s->base.x_pos.i.hi += (s8)D_800FC848_ovl01[10];
        s->base.y_pos.i.hi += (s8)D_800FC848_ovl01[11];
        break;
    default:
        if (s->unk15 & 0x40) {
            s->base.x_pos.i.hi += (s8)D_800FC848_ovl01[2];
            s->base.y_pos.i.hi += (s8)D_800FC848_ovl01[3];
        } else {
            s->base.x_pos.i.hi += (s8)D_800FC848_ovl01[0];
            s->base.y_pos.i.hi += (s8)D_800FC848_ovl01[1];
        }
        break;
    }
    s->base.unk4++;
}
