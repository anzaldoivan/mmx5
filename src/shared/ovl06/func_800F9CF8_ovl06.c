#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl06.h"

extern void start_pad_vibration(s32);

void func_800F9CF8_ovl06(MainObj* o) {
    animate_object(o);
    apply_object_motion(o);
    ((s32(*)())func_8002FB58)(o);
    if (o->collision_flags & 8) {
        start_pad_vibration(5);
        play_sound(2, 7, o);
        set_animation(o, 0x15);
        o->attack_box = D_800FF1CC_ovl06;
        o->hurt_box = D_800FF1D0_ovl06;
        o->ext.main_03.unk7C = 0x28;
        o->base.unk6++;
    }
}
