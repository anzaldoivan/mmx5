#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl11.h"
#include "mmx5/globals.h"

void func_800F8298_ovl11(ShotObj* obj) {
    obj->base.unk4 = 1;
    obj->base.unk6 = 0;
    obj->ext.shot_05.unk88 = 0;
    obj->unk16 = 5;
    if (obj->base.unk2 == 0) {
        play_sound(2, 0x34, obj);
        obj->unk60 = 6;
        obj->base.unk5 = 0;
        set_animation(obj, 0xE);
        obj->unk58 = D_80074EE0;
        obj->unk54.p = D_800F9D1C_ovl11;
        obj->unk50 = D_800F9D20_ovl11;
        obj->unk68 = 0;
        return;
    }
    obj->unk60 = 4;
    obj->base.unk5 = 3;
    set_animation(obj, 0xA);
    obj->unk58 = 0;
    obj->unk54.p = 0;
    obj->unk50 = &D_800F9D3C_ovl11[obj->unk45];
    obj->unk68 = &D_800F9D24_ovl11[obj->unk45];
}
