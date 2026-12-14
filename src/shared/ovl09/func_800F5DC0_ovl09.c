#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl09.h"

extern void stop_sound(u8, u8);

void func_800F5DC0_ovl09(MainObj* o) {
    MainObj* c;

    if (--o->ext.main_39.unk7C == 0) {
        stop_sound(2, 0x26);
        c = func_8002D1A4();
        if (c != 0) {
            play_sound(2, 0x25, o);
            c->base.active = 0x41;
            c->base.id = 0x10;
            c->base.unk2 = 2;
            c->ext.main_35.unk7C = o;
        }
        o->y_speed = -0x18000;
        o->base.unk6++;
    }
    animate_object(o);
    apply_object_motion(o);
}

void func_800F5E70_ovl09(u8* obj) {
    if (*(s16*)(obj + 0xE) >= D_800FB626_ovl09) {
        *(s32*)(obj + 0x24) = 0;
        *(s16*)(obj + 0x7C) = 20;
        obj[6]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F5ED0_ovl09(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == 0) {
        *(s32*)(obj + 0x24) = 0x30000;
        obj[6]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F5F2C_ovl09(MainObj* e) {
    if (e->base.y_pos.i.hi <= D_800FB61E_ovl09) {
        e->base.y_pos.i.hi = D_800FB61E_ovl09;
        e->y_speed = 0;
        e->base.unk5 = D_800FAD58_ovl09[e->ext.main_ovl09_8.unk96]
                                       [e->ext.main_ovl09_8.unk97++];
        e->base.unk6 = 0;
    }
    animate_object(e);
    apply_object_motion(e);
}
