#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl11.h"

void func_800F289C_ovl11(MainObj* obj) {
    s32 vel;

    obj->collision_data = D_800750C0;
    obj->hurt_box = D_800F9964_ovl11;
    obj->attack_box = D_800F9968_ovl11;
    obj->base.unk6++;
    if (D_1F80004C.bytes[0x86] == 0) {
        vel = -0x1C000;
        if (obj->unk15 != 0) {
            vel = 0x1C000;
        }
        obj->x_speed = vel;
    } else {
        vel = -0x30000;
        if (obj->unk15 != 0) {
            vel = 0x30000;
        }
        obj->x_speed = vel;
    }
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->gravity = 0;
    set_animation(obj, 1);
}

void func_800F2948_ovl11(u8* obj) {
    s32 st;

    animate_object(obj);
    move_object(obj);
    st = obj[0x15];
    if (st != 0) {
        if (obj[0x70] & 1) {
            obj[0x15] = 0;
            *(s32*)(obj + 0x20) = -*(s32*)(obj + 0x20);
        }
    } else if (obj[0x70] & 2) {
        st = 0x40;
        obj[0x15] = st;
        *(s32*)(obj + 0x20) = -*(s32*)(obj + 0x20);
    }
}

#define D_8007BD4C D_800F9B5C_ovl11

#define func_800532E0 func_800F29C8_ovl11
#include "shared/main/func_800532E0.c"
#undef func_800532E0
