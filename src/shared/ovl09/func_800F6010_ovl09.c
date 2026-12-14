#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

extern void stop_sound(u8, u8);

void func_800F6010_ovl09(MainObj* o) {
    MainObj* c;

    if (--o->ext.main_39.unk7C == 0) {
        stop_sound(2, 0x26);
        c = func_8002D1A4();
        if (c != 0) {
            play_sound(2, 0x25, o);
            c->base.active = 0x41;
            c->base.id = 0x10;
            c->base.unk2 = 3;
            c->ext.main_35.unk7C = o;
        }
        if (o->unk15 != 0) {
            o->x_speed = 0x20000;
        } else {
            o->x_speed = -0x20000;
        }
        o->base.unk6++;
    }
    animate_object(o);
    apply_object_motion(o);
}

void func_800F60D0_ovl09(u8* obj) {
    if (obj[0x15] == 0) {
        if (*(s16*)(obj + 0xA) > D_800FB628_ovl09) {
            goto done; // !FAKE: early exit to the shared tail; nested if/else does not match (C0074)
        }
    } else if (*(s16*)(obj + 0xA) < D_800FB62A_ovl09) {
        goto done; // !FAKE: early exit to the shared tail; nested if/else does not match (C0074)
    }
    *(s32*)(obj + 0x20) = 0;
    *(s16*)(obj + 0x7C) = 20;
    obj[6]++;
done:
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F6150_ovl09(MainObj* e) {
    if (--e->ext.main_ovl09_9.unk7C == 0) {
        u8 t;
        set_animation(e, 0);
        t = D_800FAD58_ovl09[e->ext.main_ovl09_9.unk96]
                            [e->ext.main_ovl09_9.unk97++];
        e->base.unk6 = 0;
        e->base.unk5 = t;
    }
    animate_object(e);
    apply_object_motion(e);
}
