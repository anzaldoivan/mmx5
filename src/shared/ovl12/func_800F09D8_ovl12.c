#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/version.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

#if VERSION < VER_US
#define ACTION_SOUND 0x39 /* JP */
#else
#define ACTION_SOUND 0x3D
#endif

void func_800F09D8_ovl12(MainObj* obj) {
    if (obj->collision_flags & 8) {
        if (obj->y_speed != 0) {
            play_sound(2, 0x42, obj);
        }
        obj->x_speed = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
    }
    if (obj->unk46 == 0) {
        set_animation(obj, 7);
        play_sound(2, ACTION_SOUND, obj);
        obj->base.unk6++;
    }
}
