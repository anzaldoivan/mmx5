#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"
#include "mmx5/system.h"
#include "mmx5/ovl12.h"

void func_800EFFD4_ovl12(MainObj* obj) {
    if (*(s8*)&obj->base.unk7 != 0) {
        set_animation(obj, 3);
        obj->base.unk6++;
    }
}

void func_800F001C_ovl12(MainObj* obj) {
    if (obj->unk46 == 0) {
        if ((random_byte() & 3) == 0) {
            play_sound(2, 0x3D, obj);
            set_animation(obj, 8);
            if (g_Player.x_pos.i.hi > obj->base.x_pos.i.hi) {
                obj->unk15 = 0x40;
            } else {
                obj->unk15 = 0;
            }
            obj->ext.main_3B.unk7C = 0;
            obj->base.unk6++;
        } else {
            set_animation(obj, 1);
            obj->base.unk5 = D_800F1F94_ovl12[obj->ext.main_3B.unk86]
                                             [obj->ext.main_3B.unk87++];
            obj->base.unk6 = 0;
        }
    }
}

void func_800F00FC_ovl12(MainObj* obj) {
    if (++obj->ext.main_ovl12_2.unk7C == 100) {
        set_animation(obj, 9);
    }
    if (obj->unk46 == 0) {
        set_animation(obj, 1);
        obj->base.unk5 = D_800F1F94_ovl12[obj->ext.main_ovl12_2.unk86]
                                         [obj->ext.main_ovl12_2.unk87++];
        obj->base.unk6 = 0;
    }
}
