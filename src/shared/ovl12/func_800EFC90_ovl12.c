#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl12.h"

extern s32 func_80044DE0();

void func_800EFC90_ovl12(MainObj* obj) {
    if (func_80044DE0()) {
        func_8002D9EC(obj, 0x40, 0x40);
        return;
    }
    background_objects.t.unk26 = obj->ext.main_ovl12_1.unk94;
    if ((s8)obj->unk5C < g_boss_bar_size) {
        if (--obj->ext.main_ovl12_1.unk7C == 0) {
            play_sound(0, 0xE, 0);
            obj->ext.main_ovl12_1.unk7C = 3;
        }
        obj->unk5C++;
        func_8002D9EC(obj, 0x40, 0x40);
        return;
    }
    background_objects.t.unk48 = 8;
    func_8003D2C4();
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x40, 0x40);
    D_800F2100_ovl12 = obj->base.y_pos.u.hi;
    obj->base.unk5 = 4;
    obj->base.unk6 = 0;
}
