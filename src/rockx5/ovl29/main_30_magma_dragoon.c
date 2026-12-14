#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "mmx5/ovl29.h"
#include "mmx5/ovl12.h"

void magma_dragoon_update_ovl29(X4_Obj* arg0) {
    arg0->on_screen = 0;
    arg0->unk18.val = arg0->x_pos.val;
    arg0->unk1C.val = arg0->y_pos.val;
    func_8002FB58(arg0);
    D_800FA3EC_ovl29[arg0->state](arg0);
}

extern u8* alloc_class3_slot(void);

void func_800F406C_ovl29(MainObj* a) {
    EffectObj* p;

    if (g_Player.action == 0x14) {
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x18;
            p->base.x_pos.i.hi = a->base.x_pos.i.hi;
            p->base.y_pos.i.hi = a->base.y_pos.i.hi;
            *(u8**)&a->ext.main_30.unk80 = p;
        }
        a->unk15 = 0;
        a->base.unk6++;
        background_objects.h[0x13] = 0xC80;
        background_objects.h[0x12] = 0xC80;
    }
}

void func_800F40FC_ovl29(MainObj* obj) {
    Class4Obj* child;

    if (**(s8**)&obj->ext.main_30.unk80 == 0) {
        obj->base.unk6++;
        set_animation(obj, 0xF);
        child = func_8002D27C();
        if (child != 0) {
            child->base.active = 0x41;
            child->base.id = 0x26;
            child->base.unk2 = 2;
            child->ext.class4_ovl29_2.unk50 = obj;
        }
        child = func_8002D27C();
        if (child != 0) {
            child->base.active = 0x41;
            child->base.id = 0x26;
            child->base.unk2 = 3;
            child->ext.class4_ovl29_2.unk50 = obj;
        }
        child = func_8002D27C();
        if (child != 0) {
            child->base.active = 0x41;
            child->base.id = 0x26;
            child->base.unk2 = 0;
            child->ext.class4_ovl29_2.unk50 = obj;
        }
        obj->unk67 = 1;
        obj->gravity = 0xD00;
        obj->ext.main_30.unk7C = 0;
    }
}

void func_800F41DC_ovl29(MainObj* obj) {
    if (obj->unk46 == 0) {
        set_animation(obj, 0x11);
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x40, 0x40);
}

void func_800F4244_ovl29(MainObj* obj) {
    if (obj->unk46 == 0) {
        set_animation(obj, 0x12);
        g_playthrough_state.u[0x24] = 1;
        g_playthrough_state.u[0x25] = 0;
        obj->ext.main_30.unk7E = 3;
        obj->x_speed = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x40, 0x40);
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_80017BF4(void);

void func_800F42D0_ovl29(MainObj* obj) {
    if (*(s8*)&obj->unk5C < g_boss_bar_size) {
        if (--obj->ext.main_30.unk7E == 0) {
            play_sound(0, 0xE, 0);
            obj->ext.main_30.unk7E = 3;
        }
        if (!(D_8009A420_as_s32 & 1)) {
            obj->unk5C++;
        }
        func_8002D9EC(obj, 0x40, 0x40);
    } else {
        func_80017BF4();
        set_animation(obj, 0);
        obj->base.unk5 = 4;
        obj->base.unk6 = 0;
        obj->hurt_box = D_800F988C_ovl29;
        func_8003D2C4();
        func_8002D9EC(obj, 0x40, 0x40);
    }
}
#undef D_8009A420_as_s32

#define D_8007BD4C D_800FA304_ovl29

#define func_800532E0 func_800F43BC_ovl29
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F43F8_ovl29(Ent* e) {
    if (g_Player.x_pos.i.hi > e->y) {
        e->flag15 = 0x40;
    } else {
        e->flag15 = 0;
    }
    set_animation(e, 0);
    ((u8*)e)[0x8F] = 0x14;
    e->state++;
}

#include "shared/mains/func_800F4460_ovl29.c"

#define D_800F2058_ovl12 D_800FA31C_ovl29

#define func_800F0198_ovl12 func_800F44BC_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800F4510_ovl29(MainObj* obj) {
    if (obj->ext.main_30.unk88 - obj->base.y_pos.i.hi >= 0x61) {
        obj->base.unk6++;
        set_animation(obj, 4);
        play_sound(2, 0xAD, obj);
        obj->unk60 = 5;
        obj->y_speed = 0xFFFA0000;
        obj->x_accel = 0;
        obj->gravity = 0;
    }
    apply_object_motion(obj);
    animate_object(obj);
}

void func_800F4598_ovl29(MainObj* obj) {
    if (obj->unk46 == 0) {
        obj->base.unk5 =
            D_800FA2E0_ovl29[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E];
        obj->ext.main_30.unk8E++;
        obj->base.unk6 = 0;
    }
    animate_object(obj);
}

#define D_800F2058_ovl12 D_800FA324_ovl29

#define func_800F0198_ovl12 func_800F4604_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800F4658_ovl29(Ent* e) {
    if (g_Player.x_pos.i.hi > e->y) {
        e->flag15 = 0x40;
    } else {
        e->flag15 = 0;
    }
    set_animation(e, 0xB);
    e->state++;
}

void func_800F46B8_ovl29(MainObj* obj) {
    u8* spawn;

    animate_object(obj);
    if (obj->unk45 != 0) {
        spawn = func_8002D1A4();
        if (spawn != 0) {
            spawn[0] = 0x41;
            spawn[1] = 0x29;
            spawn[2] = 0;
            *(u8**)(spawn + 0x7C) = obj;
        }
        if ((*(u8*)&obj->unk45) & 1) {
            play_sound(2, 0xAE, spawn);
        } else {
            play_sound(2, 0xAE);
        }
        obj->unk45 = 0;
    }
    if (obj->unk46 == 0) {
        obj->base.unk5 =
            D_800FA2E0_ovl29[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E];
        obj->ext.main_30.unk8E++;
        obj->base.unk6 = 0;
        set_animation(obj, 0);
    }
}

#define D_800F2058_ovl12 D_800FA334_ovl29

#define func_800F0198_ovl12 func_800F4798_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800F47EC_ovl29(Ent* e) {
    if (g_Player.x_pos.i.hi > e->y) {
        e->flag15 = 0x40;
    } else {
        e->flag15 = 0;
    }
    set_animation(e, 0xC);
    e->state++;
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F484C_ovl29(MainObj* obj) {
    s8 state;
    u8* spawn;

    animate_object(obj);
    state = obj->unk45;
    if (state != 0) {
        if (state == 10) {
            obj->ext.main_30.unk7C = 0xF0;
            obj->base.unk6++;
        }
        func_8004D4F4(4, D_800FA2DC_ovl29, obj);
        spawn = func_8002D1A4();
        if (spawn != 0) {
            spawn[0] = 0x41;
            spawn[1] = 0x29;
            spawn[2] = 1;
            *(u8**)(spawn + 0x7C) = obj;
            if (obj->unk45 == 10) {
                *(u8**)&obj->ext.main_30.unk80 = spawn;
                spawn[7] = 1;
            } else {
                spawn[7] = (*(u8*)&obj->unk45) - 1;
            }
        }
        if ((*(u8*)&obj->unk45) & 1) {
            play_sound(2, 0xAE, spawn);
        } else {
            play_sound(2, 0xAE);
        }
        obj->unk45 = 0;
    }
}

void func_800F4930_ovl29(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_30.unk7C == 0) {
        obj->base.unk5 =
            D_800FA2E0_ovl29[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E];
        obj->ext.main_30.unk8E++;
        obj->base.unk6 = 0;
    }
}

#define D_800F2058_ovl12 D_800FA33C_ovl29

#define func_800F0198_ovl12 func_800F49A8_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800F49FC_ovl29(Ent* e) {
    if (e->y > D_800FA64A_ovl29) {
        e->flag15 = 0;
    } else {
        e->flag15 = 0x40;
    }
    set_animation(e, 0xA);
    e->state++;
}

void func_800F4A5C_ovl29(MainObj* obj) {
    u8* child;
    s32 row;

    animate_object(obj);
    if (obj->unk45 == 1) {
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x30;
            child[1] = 0x29;
            child[2] = 2;
            *(u8**)(child + 0x7C) = obj;
        }
        *(u8**)&obj->ext.main_30.unk80 = child;
        obj->unk45 = 0;
    }
    if (obj->unk45 == 2) {
        (*(u8**)&obj->ext.main_30.unk80)[6]++;
        obj->unk45 = 0;
    }
    if (obj->unk46 == 0) {
        row = obj->ext.main_30.unk8D;
        obj->base.unk5 = D_800FA2E0_ovl29[row][obj->ext.main_30.unk8E];
        obj->ext.main_30.unk8E++;
        obj->base.unk6 = 0;
        set_animation(obj, 0, row);
    }
}

#define D_800F2058_ovl12 D_800FA348_ovl29

#define func_800F0198_ovl12 func_800F4B44_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void magma_dragoon_leap_center_glide_ovl29(MainObj* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (obj->base.y_pos.i.hi < D_800FA650_ovl29) {
        obj->base.y_pos.i.hi = D_800FA650_ovl29;
        obj->y_speed = 0;
        obj->gravity = 0;
    }
    if (obj->unk15 == 0) {
        if (!(obj->base.x_pos.i.hi < D_800FA64A_ovl29 - 0x10)) {
            return;
        }
    } else {
        if (!(D_800FA64A_ovl29 + 0x10 < obj->base.x_pos.i.hi)) {
            return;
        }
    }
    obj->gravity = 0x1F00;
    obj->base.unk6++;
}

void func_800F4C48_ovl29(MainObj* obj) {
    Class4Obj* child;

    animate_object(obj);
    apply_object_motion(obj);
    if (obj->collision_flags & 8) {
        obj->base.unk6++;
        set_animation(obj, 6);
        child = func_8002D27C();
        if (child != 0) {
            child->base.active = 0x41;
            child->base.id = 0x26;
            child->base.unk2 = 2;
            child->ext.class4_ovl29_2.unk50 = obj;
        }
        child = func_8002D27C();
        if (child != 0) {
            child->base.active = 0x41;
            child->base.id = 0x26;
            child->base.unk2 = 3;
            child->ext.class4_ovl29_2.unk50 = obj;
        }
        obj->unk67 = 0;
        play_sound(2, 0xAF, obj);
    }
}

void func_800F4D08_ovl29(MainObj* obj) {
    animate_object(obj);
    if (obj->unk46 == 0) {
        obj->attack_box = D_800F9894_ovl29;
        obj->base.unk5 =
            D_800FA2E0_ovl29[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E];
        obj->ext.main_30.unk8E++;
        obj->base.unk6 = 0;
    }
}

#define D_800F2058_ovl12 D_800FA350_ovl29

#define func_800F0198_ovl12 func_800F4D80_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800F4DD4_ovl29(MainObj* obj) {
    if (obj->unk46 == 0) {
        obj->base.unk5 =
            D_800FA2E0_ovl29[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E];
        obj->ext.main_30.unk8E++;
        obj->base.unk6 = 0;
        set_animation(obj, 0);
    }
    animate_object(obj);
}

#define D_800F2058_ovl12 D_800FA360_ovl29

#define func_800F0198_ovl12 func_800F4E4C_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800F4EA0_ovl29(MainObj* e) {
    if (g_Player.x_pos.i.hi > e->base.x_pos.i.hi) {
        e->unk15 = 0x40;
    } else {
        e->unk15 = 0;
    }
    set_animation(e, 8);
    e->attack_box = D_800F9898_ovl29;
    e->base.unk6++;
}

void func_800F4F0C_ovl29(MainObj* obj) {
    u8* child;
    s16 x;

    animate_object(obj);
    if (obj->unk45 == 1) {
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x29;
            child[2] = 3;
            *(u8**)(child + 0x7C) = obj;
            x = obj->base.x_pos.i.hi;
            *(s16*)(child + 0xA) = obj->unk15 != 0 ? x + 0x17 : x - 0x17;
            *(s16*)(child + 0xE) = obj->base.y_pos.i.hi;
            play_sound(2, 0xAB, obj, child);
            play_sound(2, 0xB0, obj);
        }
        obj->unk45 = 0;
    }
    if (obj->unk46 == 0) {
        obj->base.unk5 =
            D_800FA2E0_ovl29[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E];
        obj->ext.main_30.unk8E++;
        obj->base.unk6 = 0;
    }
}

#define D_800F2058_ovl12 D_800FA36C_ovl29

#define func_800F0198_ovl12 func_800F4FF8_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800F504C_ovl29(MainObj* e) {
    if (g_Player.x_pos.i.hi > e->base.x_pos.i.hi) {
        e->unk15 = 0x40;
    } else {
        e->unk15 = 0;
    }
    set_animation(e, 9);
    e->attack_box = D_800F9898_ovl29;
    e->base.unk6++;
}

void func_800F50B8_ovl29(MainObj* obj) {
    u8* child;
    s16 x;

    animate_object(obj);
    if (obj->unk45 == 1) {
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x29;
            child[2] = 3;
            *(u8**)(child + 0x7C) = obj;
            x = obj->base.x_pos.i.hi;
            *(s16*)(child + 0xA) = obj->unk15 != 0 ? x + 0x17 : x - 0x17;
            *(s16*)(child + 0xE) = obj->base.y_pos.i.hi + 0x28;
            play_sound(2, 0xAB, obj, child);
            play_sound(2, 0xB0, obj);
        }
        obj->unk45 = 0;
    }
    if (obj->unk46 == 0) {
        obj->attack_box = D_800F9898_ovl29;
        obj->base.unk5 =
            D_800FA2E0_ovl29[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E];
        obj->ext.main_30.unk8E++;
        obj->base.unk6 = 0;
    }
}

void func_800F51B4_ovl29(MainObj* obj) {
    D_800FA374_ovl29[*(s8*)&obj->base.unk6](obj);
    if ((u8)(obj->unk47 - 0x19) < 2) {
        obj->hurt_box = D_800F9890_ovl29;
    } else {
        obj->hurt_box = D_800F988C_ovl29;
    }
    func_8002D9EC(obj, 0x40, 0x40);
}

void func_800F5234_ovl29(MainObj* e) {
    ((u8*)e)[0x60] = 8;
    if (g_Player.x_pos.i.hi > e->base.x_pos.i.hi) {
        e->unk15 = 0x40;
    } else {
        e->unk15 = 0;
    }
    set_animation(e, 5);
    e->attack_box = D_800F9898_ovl29;
    e->base.unk6++;
}

void func_800F52A8_ovl29(MainObj* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (obj->unk45 == 2) {
        obj->attack_box = D_800F989C_ovl29;
    }
    if (obj->unk15 != 0 ? obj->x_speed < 0 : obj->x_speed >= 0) {
        obj->x_speed = 0;
        obj->x_accel = 0;
    }
    if (obj->y_speed < 0) {
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->base.unk6++;
        set_animation(obj, 7);
        obj->attack_box = D_800F9894_ovl29;
    }
}

void func_800F5364_ovl29(MainObj* obj) {
    Class4Obj* child;

    animate_object(obj);
    apply_object_motion(obj);
    if (obj->collision_flags & 8) {
        obj->base.unk6++;
        set_animation(obj, 6);
        obj->attack_box = D_800F9894_ovl29;
        obj->unk60 = 4;
        child = func_8002D27C();
        if (child != 0) {
            child->base.active = 0x41;
            child->base.id = 0x26;
            child->base.unk2 = 2;
            child->ext.class4_ovl29_2.unk50 = obj;
        }
        child = func_8002D27C();
        if (child != 0) {
            child->base.active = 0x41;
            child->base.id = 0x26;
            child->base.unk2 = 3;
            child->ext.class4_ovl29_2.unk50 = obj;
        }
        obj->unk67 = 0;
        play_sound(2, 0xAF, obj);
    }
}

void func_800F5434_ovl29(MainObj* obj) {
    animate_object(obj);
    if (obj->unk46 == 0) {
        obj->base.unk5 =
            D_800FA2E0_ovl29[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E];
        obj->ext.main_30.unk8E++;
        obj->base.unk6 = 0;
    }
}

#define D_800F2058_ovl12 D_800FA37C_ovl29

#define func_800F0198_ovl12 func_800F54A0_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800F54F4_ovl29(MainObj* obj) {
    Class4Obj* child;

    set_animation(obj, 13);
    obj->attack_box = D_800F9894_ovl29;
    obj->hurt_box = D_800F988C_ovl29;
    obj->unk60 = 4;
    obj->y_speed = 0x40000;
    obj->gravity = 0x1C00;
    obj->x_speed = 0;
    obj->x_accel = 0;
    child = func_8002D27C();
    if (child != 0) {
        child->base.active = 0x41;
        child->base.id = 0x26;
        child->base.unk2 = 4;
        child->ext.class4_ovl29_2.unk50 = obj;
        *(u8**)&obj->ext.main_30.unk80 = child;
    }
    obj->base.unk6++;
}

void magma_dragoon_stagger_rise_ovl29(MainObj* e) {
    animate_object(e);
    apply_object_motion(e);
    if (e->y_speed < 0) {
        e->base.unk6++;
    }
}

void func_800F55DC_ovl29(MainObj* obj) {
    u8* child;

    animate_object(obj);
    child = *(u8**)&obj->ext.main_30.unk80;
    if (*(s8*)(child + 0x46) < 0) {
        child[4] = 2;
        obj->y_speed = 0;
        obj->gravity = 0x4200;
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->base.unk6++;
    }
}

void func_800F563C_ovl29(MainObj* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (obj->collision_flags & 8) {
        obj->base.unk6++;
        set_animation(obj, 0);
        if (obj->ext.main_30.unk8A & 1) {
            obj->ext.main_30.unk8A = 0x3D;
        } else {
            obj->ext.main_30.unk8A = 0x3E;
        }
        obj->ext.main_30.unk7C = 1;
    }
}

void func_800F56B4_ovl29(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_30.unk7C == 0) {
        obj->base.unk5 = 10;
        obj->base.unk6 = 0;
    }
}

#define D_800F2058_ovl12 D_800FA390_ovl29

#define func_800F0198_ovl12 func_800F56FC_ovl29
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
