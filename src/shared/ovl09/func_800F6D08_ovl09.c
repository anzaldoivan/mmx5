#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl09.h"

void func_800F6D08_ovl09(MainObj* e) {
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
    e->collision_data = 0;
    e->x_speed = 0;
    e->y_speed = 0;
    e->x_accel = 0;
    e->gravity = 0;
    e->unk5C = 0;
    e->unk60 = 0;
    set_animation(e, 7);
    e->base.unk5 = 0;
    e->base.unk4++;
}

void func_800F6DB8_ovl09(ShotObj* e) {
    ShotObj* p;

    p = e->ext.shot_10.unk7C;
    e->base.x_pos.u.hi = p->base.x_pos.u.hi;
    e->base.y_pos.u.hi = p->base.y_pos.u.hi;
    switch ((s8)e->base.unk5) {
    case 0:
        if (p->unk45 == 1) {
            set_animation(e, 7);
            e->base.unk5++;
        }
        break;
    case 1:
        if (e->unk46 == 0) {
            e->base.unk4++;
        }
        func_8002D9EC(e, 0x20, 0x20);
        break;
    }
    p = e->ext.shot_10.unk7C;
    if ((s8)p->base.unk5 == 11 || (s8)p->base.unk4 == 2) {
        e->base.unk4++;
    }
    animate_object(e);
    apply_object_motion(e);
}
