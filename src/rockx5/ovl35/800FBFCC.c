#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl35.h"

#define D_800FB620_ovl09 D_800FFC58_ovl35
#define D_800FB622_ovl09 D_800FFC5A_ovl35
#define D_800FB624_ovl09 D_800FFC5C_ovl35
#define D_800FB62C_ovl09 D_800FFC64_ovl35

#define func_800F37C4_ovl09 func_800FBFCC_ovl35
#include "shared/ovl09/func_800F37C4_ovl09.c"
#undef func_800F37C4_ovl09
#undef D_800FB620_ovl09
#undef D_800FB622_ovl09
#undef D_800FB624_ovl09
#undef D_800FB62C_ovl09

void func_800FC0B8_ovl35(MainObj* o) {
    MainObj* c;

    if (o->unk15 == 0) {
        if (o->x_speed < 0) {
            if (o->base.x_pos.i.hi <= D_800FFC5A_ovl35) {
                o->base.x_pos.i.hi = D_800FFC5A_ovl35;
                o->x_speed = 0;
            }
        } else if (o->x_speed > 0) {
            if (o->base.x_pos.i.hi >= D_800FFC5A_ovl35) {
                o->base.x_pos.i.hi = D_800FFC5A_ovl35;
                o->x_speed = 0;
            }
        }
    } else {
        if (o->x_speed < 0) {
            if (o->base.x_pos.i.hi <= D_800FFC58_ovl35) {
                o->base.x_pos.i.hi = D_800FFC58_ovl35;
                o->x_speed = 0;
            }
        } else if (o->x_speed > 0) {
            if (o->base.x_pos.i.hi >= D_800FFC58_ovl35) {
                o->base.x_pos.i.hi = D_800FFC58_ovl35;
                o->x_speed = 0;
            }
        }
    }
    if (o->y_speed > 0) {
        if (o->base.y_pos.i.hi <= D_800FFC5C_ovl35) {
            o->base.y_pos.i.hi = D_800FFC5C_ovl35;
            o->y_speed = 0;
        }
    } else if (o->y_speed < 0) {
        if (o->base.y_pos.i.hi >= D_800FFC5C_ovl35) {
            o->base.y_pos.i.hi = D_800FFC5C_ovl35;
            o->y_speed = 0;
        }
    }
    if ((o->base.x_pos.i.hi == D_800FFC5A_ovl35 && o->unk15 == 0) ||
        (o->base.x_pos.i.hi == D_800FFC58_ovl35 && o->unk15 == 0x40)) {
        if (o->base.y_pos.i.hi == D_800FFC5C_ovl35) {
            c = func_8002D1A4();
            if (c != 0) {
                play_sound(2, 0x26, o);
                c->base.active = 0x41;
                c->base.id = 0x10;
                c->base.unk2 = 5;
                c->ext.main_35.unk7C = o;
            }
            set_animation(o, 7);
            o->ext.main_39.unk7C = 0x35;
            o->base.unk6++;
        }
    }
    animate_object(o);
    apply_object_motion(o);
}
