#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl06.h"

void func_800FB9D4_ovl06(ShotObj* arg0) {
    if ((((u8*)arg0->ext.shot_11.unk7C))[0x8A] != 0) {
        arg0->base.unk6++;
    }
}

void func_800FBA04_ovl06(ShotObj* obj) {
    if (obj->ext.shot_11.unk88 == 0) {
        set_animation(obj, 0x12);
        play_sound(2, 0x18, obj);
        obj->base.unk6++;
        obj->unk60 = 6;
        return;
    }
    obj->ext.shot_11.unk88--;
}

void func_800FBA68_ovl06(ShotObj* obj) {
    switch (obj->unk47) {
    case 0x4E:
        obj->unk50 = D_800FF6AC_ovl06;
        break;
    case 0x51:
        obj->unk50 = D_800FF6B0_ovl06;
        break;
    case 0x53:
        obj->unk50 = 0;
        break;
    }
    if (obj->unk45 == 1) {
        ((Sub7C*)obj->ext.shot_11.unk7C)->unk8B = (u8)obj->base.unk2 & 0xF;
        obj->base.unk4 = 2;
    }
}
