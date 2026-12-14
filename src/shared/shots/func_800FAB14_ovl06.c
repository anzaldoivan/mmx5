#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl06.h"

extern void start_pad_vibration(s32);

void func_800FAB14_ovl06(MainObj* o) {
    apply_object_motion(o);
    func_8002FB58(o);
    animate_object(o);
    if (o->collision_flags & 8) {
        start_pad_vibration(5);
        play_sound(2, 7, o);
        set_animation(o, 0x15);
        o->attack_box = D_800FF1CC_ovl06;
        o->hurt_box = D_800FF1D0_ovl06;
        o->ext.main_03.unk7C = 0x3C;
        o->base.unk6++;
    }
}

void func_800FABAC_ovl06(ShotObj* obj) {
    animate_object(obj);
    if (--obj->ext.shot_ovl06_1.unk7C == 0) {
        obj->ext.shot_ovl06_1.unk9A = 1;
        set_animation(obj, 0x19);
        obj->unk50 = D_800FF1D4_ovl06;
        obj->unk54.p = D_800FF1D8_ovl06;
        if (obj->unk15 == 0) {
            obj->unk20 = -0x60000;
        } else {
            obj->unk20 = 0x60000;
        }
        obj->unk28 = 0;
        obj->unk24 = 0;
        obj->unk2C = 0;
        obj->ext.shot_ovl06_1.unk7C = 1;
        obj->ext.shot_ovl06_1.unk7E = 0;
        play_sound(2, 0x22, obj);
        obj->base.unk6++;
    }
}

void func_800FAC64_ovl06(ShotObj* arg0) {
    s16 count;

    count = *(s16*)&arg0->ext.shot_ovl06_1.unk7E;
    if (count == 0 || count - 1 == D_1F80004C.bytes[0x8B]) {
        arg0->base.unk6++;
    }
}

void func_800FACAC_ovl06(u8* obj) {
    animate_object(obj);
    D_1F80004C.bytes[0x8B] = 0;
    D_1F80004C.bytes[0x8A] = 0;
    func_800F9180_ovl06(obj);
}
