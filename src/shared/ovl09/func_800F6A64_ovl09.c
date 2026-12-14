#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"
#include "mmx5/globals.h"

void func_800F6A64_ovl09(MainObj* e) {
    MainObj* p;

    // !FAKE: 4-byte read of unk7C
    p = *(void**)&e->ext.main_30.unk7C;
    e->unk40 = p->unk40;
    e->unk42 = p->unk42 & 0x7FFF;
    e->animation_table = D_800FB0B8_ovl09;
    e->unk3C = p->unk3C;
    e->unk14 = 0;
    e->unk16 = 1;
    e->unk15 = p->unk15;
    e->unk67 = 0;
    e->base.on_screen = 0;
    e->terrain_box = 0;
    e->attack_box = 0;
    e->hurt_box = 0;
    e->collision_data = (s32)D_80074DA0;
    e->x_speed = 0;
    e->y_speed = 0;
    e->x_accel = 0;
    e->gravity = 0;
    e->unk5C = 1;
    e->unk60 = 7;
    set_animation(e, 4);
    e->base.unk6 = 0;
    e->base.unk5 = 0;
    e->base.unk4++;
}
