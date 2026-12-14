#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl10.h"

void func_800F7120_ovl10(ShotObj* obj) {
    obj->base.unk4 = 8;
    obj->base.on_screen = 1;
    obj->unk16 = 6;
    obj->unk58 = D_80074DA0;
    obj->unk68 = D_800FBF30_ovl10;
    obj->unk54.p = D_800FBF38_ovl10;
    obj->unk50 = D_800FBF38_ovl10;
    obj->unk5C = 4;
    obj->unk60 = 4;
    obj->ext.shot_ovl10_1.unk88 = 0x15E;
    if (g_stage.s != 12) {
        if (obj->base.x_pos.i.hi < 0x1F61) {
            obj->base.x_pos.i.hi = 0x1F70;
        } else if (obj->base.x_pos.i.hi >= 0x20A0) {
            obj->base.x_pos.i.hi = 0x2090;
        }
    } else {
        if (obj->base.x_pos.i.hi < 0xA61) {
            obj->base.x_pos.i.hi = 0xA70;
        } else if (obj->base.x_pos.i.hi >= 0xBA0) {
            obj->base.x_pos.i.hi = 0xB90;
        }
    }
    play_sound(2, 0x2E, obj);
    set_animation(obj, 0x21);
}
