#include "types.h"
#include "mmx5/ovl09.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

extern s32 func_80044DE0();

void func_800F57B4_ovl09(MainObj* obj) {
    if (func_80044DE0()) {
        func_8002D9EC(obj, 0x40, 0x40);
        return;
    }
    background_objects.t.unk26 = D_800FB660_ovl09.h;
    if ((s8)obj->unk5C < g_boss_bar_size) {
        if (--obj->ext.main_ovl09_5.unk7C == 0) {
            play_sound(0, 0xE, 0);
            obj->ext.main_ovl09_5.unk7C = 3;
        }
        obj->unk5C++;
        func_8002D9EC(obj, 0x40, 0x40);
        return;
    }
    background_objects.t.unk48 = D_800FB65C_ovl09;
    func_8003D2C4();
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x40, 0x40);
    obj->base.unk5 = 4;
    obj->base.unk6 = 0;
}
