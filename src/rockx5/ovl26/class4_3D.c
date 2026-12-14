#include "types.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl26.h"

#define D_800F4844_ovl05 D_800FA2EC_ovl26

#define func_800EEA80_ovl05 func_800F66BC_ovl26
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl26.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F66F8_ovl26(Class4Obj* obj) {
    obj->ext.class4_3D.unk14 = g_Player.bg_offset;
    if (obj->base.unk2 == 0) {
        play_sound(2, 0x64, obj);
        obj->ext.class4_3D.unk16 = 4;
        set_animation(obj, 0x18);
    } else {
        obj->ext.class4_3D.unk16 = 4;
        obj->ext.class4_3D.unk28 = 0;
        obj->ext.class4_3D.unk2C = 0x5000;
        obj->ext.class4_3D.unk20 = D_800FA2AC_ovl26[random_byte() & 7];
        obj->ext.class4_3D.unk24 = D_800FA2CC_ovl26[random_byte() & 7];
        set_animation(obj, 0);
    }
    obj->base.unk4 = 1;
    obj->base.unk6 = 0;
}

void func_800F67C8_ovl26(Class4Obj* p) {
    s32 a;
    s32 b;

    animate_object(p);
    is_on_screen(p);
    b = p->base.unk2;
    if (b == 0) {
        b = p->ext.class4_3D.unk45;
        a = 1;
    } else {
        p->ext.class4_3D.unk42 = *(u16*)(p->ext.class4_3D.unk50 + 0x42);
        apply_object_motion(p);
        a = is_off_screen(p, 0x20, 0x20);
        b = 1;
    }
    if (a == b) {
        p->base.unk4 = 2;
    }
}

#define D_800EEBA0_ovl00 func_800F6844_ovl26
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F6864_ovl26(MainObj* o) {
    PlayerObj* plr = &g_Player;

    o->unk5C = 0;
    o->unk60 = 0;
    o->unk61 = 0;
    o->unk14 = plr->bg_offset;
    o->unk67 = 0;
    o->animation_table = D_800FA424_ovl26;
    o->unk16 = 6;
    o->collision_data = 0;
    o->hurt_box = 0;
    o->attack_box = 0;
    o->terrain_box = 0;
    o->x_speed = 0;
    o->x_accel = 0;
    o->y_speed = 0;
    o->gravity = 0;
    o->unk18.w = o->base.x_pos.val;
    o->unk1C.w = o->base.y_pos.val;
    D_1F80004C.scr80->unk80 = D_800FA478_ovl26[o->base.unk2];
    switch (o->base.unk2) {
    case 0:
    case 4:
    case 5:
        o->unk15 = 0;
        set_animation(o, 5);
        o->base.unk2 = 0;
        o->base.x_pos.i.hi += 0xA0;
        break;
    case 1:
    case 6:
        o->unk15 = 1;
        set_animation(o, 5);
        o->base.unk2 = 1;
        o->base.x_pos.i.hi -= 0xA0;
        break;
    case 2:
        o->unk15 = 0;
        set_animation(o, 3);
        break;
    case 3:
        o->unk15 = 0;
        set_animation(o, 4);
        break;
    }
    o->base.unk4 = 1;
    o->base.unk5 = 0;
    o->base.unk6 = 0;
}

#define ABS(v) ((v) < 0 ? -(v) : (v))

void func_800F69C8_ovl26(Class4Obj* a0) {
    if ((*(u8*)&a0->base.unk2) < 2) {
        if (ABS(g_Player.y_pos.i.hi - a0->base.y_pos.i.hi) < 0x11) {
            a0->base.unk5 = 1;
            a0->base.unk6 = 0;
        }
    } else {
        if (ABS(g_Player.x_pos.i.hi - a0->base.x_pos.i.hi) < 0x11) {
            a0->base.unk5 = 1;
            a0->base.unk6 = 0;
        }
    }
}
