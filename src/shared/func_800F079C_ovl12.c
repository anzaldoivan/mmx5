#include "types.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

extern u8 D_800F1F94_ovl12[][6];

void func_800F079C_ovl12(Obj079C* obj) {
    if (obj->unk70 & 8) {
        if (obj->unk24 != 0) {
            play_sound(2, 0x42, obj);
        }
        obj->unk20 = 0;
        obj->unk24 = 0;
        obj->unk2C = 0;
    }
    if (obj->unk46 == 0) {
        if ((random_byte() & 3) == 0) {
            play_sound(2, 0x3D, obj);
            set_animation(obj, 8);
            if (g_Player.x_pos.i.hi > obj->unkA) {
                obj->unk15 = 0x40;
            } else {
                obj->unk15 = 0;
            }
            obj->unk7C = 0;
            obj->unk6++;
        } else {
            set_animation(obj, 1);
            obj->unk5 = D_800F1F94_ovl12[obj->unk86][obj->unk87++];
            obj->unk6 = 0;
        }
    }
    animate_object(obj);
    apply_object_motion(obj);
}
