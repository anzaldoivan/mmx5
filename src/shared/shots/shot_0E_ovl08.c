#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl08.h"

void func_800F0E20_ovl08(ShotObj* obj) {
    obj->unk58 = D_80074E40;
    obj->base.unk4 = 1;
    obj->base.on_screen = 1;
    obj->unk16 = 0;
    obj->unk42 &= 0x7FFF;
    if (obj->unk15 == 0) {
        obj->base.x_pos.u.hi -= 6;
    } else {
        obj->base.x_pos.u.hi += 6;
    }
    obj->unk68 = D_800F3D8C_ovl08;
    obj->unk54.p = D_800F3D88_ovl08;
    obj->unk50 = D_800F3D88_ovl08;
    obj->unk5C = 1;
    obj->unk60 = 3;
    set_animation(obj, 5);
}

s32 func_8004FC64(u8* a0);

void func_800F0EB8_ovl08(ShotObj* a0) {
    if (g_Player.dark_hold_state == 0) {
        animate_object();
        move_object(a0);
    }
    if (damage_player(a0) != 0) {
        goto store2;
    }
    if (func_80031DD0(a0) < 0) {
        ((s32(*)())func_8004FD24)(a0);
        a0->base.unk4 = 2;
    } else {
        a0->unk42 &= 0x7FFF;
    }
    if (a0->unk70 == 0) {
        ((s32(*)())func_8002F8FC)(a0);
        if (a0->unk70 == 0) {
            goto check;
        }
    }
    func_8004FC64(a0);
    a0->base.unk4 = 2;
    return;
check:
    if (is_off_screen(a0, 0x20, 0x20) == 0) {
        func_8002D9EC(a0, 0x10, 0x10);
        return;
    }
store2:
    a0->base.unk4 = 2;
}
