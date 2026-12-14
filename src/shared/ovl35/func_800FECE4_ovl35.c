#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl35.h"

void func_800FECE4_ovl35(MainObj* e) {
    MainObj* p;

    // !FAKE: 4-byte read of unk7C
    p = *(void**)&e->ext.main_30.unk7C;
    e->unk40 = p->unk40;
    e->unk42 = p->unk42 & 0x7FFF;
    e->animation_table = D_800FFBC0_ovl35;
    e->unk3C = p->unk3C;
    e->unk14 = 0;
    e->unk16 = 1;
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
    e->unk5C = 0;
    e->unk60 = 0;
    set_animation(e, 0);
    e->base.unk5 = 0;
    e->base.unk4++;
}

void func_800F6888_ovl09(ShotObj* obj) {
    u8* p;

    p = obj->ext.shot_ovl35_1.unk7C;
    obj->unk15 = p[0x15];
    obj->base.x_pos.u.hi = *(u16*)(p + 0xA);
    obj->base.y_pos.u.hi = *(u16*)(p + 0xE);
    if (*(s8*)&obj->base.unk5 == 0) {
        if (*(s32*)(p + 0x20) == 0) {
            set_animation(obj, 1);
            obj->base.unk5 = 1;
        }
    } else if (*(s32*)(p + 0x24) == 0) {
        set_animation(obj, 0);
        obj->base.unk5 = 0;
    }
    if (*(s8*)(obj->ext.shot_ovl35_1.unk7C + 4) == 2) {
        obj->base.unk4++;
    }
    func_8002D9EC(obj, 0x10, 0x10);
    animate_object(obj);
    apply_object_motion(obj);
}
