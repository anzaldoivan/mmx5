#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl26.h"

void func_800F18D8_ovl26(MainObj* obj) {
    if (is_off_screen(obj, 0x40, 0x40) == 0) {
        func_8002D9EC(obj, 0x20, 0x20);
    } else {
        obj->base.unk4 = 3;
        return;
    }
    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        D_800F95CC_ovl26[(signed char)obj->base.unk5](obj);
        animate_object(obj);
    }
    if (damage_player(obj) != 0) {
        obj->base.unk4 = 2;
    }
    if (D_1F80004C.bytes[0x85] != 0) {
        if (func_80031DD0(obj) < 0) {
            set_animation(obj, 2);
            obj->base.unk4 = 4;
        }
    }
}
