#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl29.h"
#include "mmx5/globals.h"

void func_800F5FA0_ovl29(ShotObj* obj) {
    u8 t;

    obj->base.unk4 = 1;
    obj->base.on_screen = 1;
    obj->unk58 = D_80074E40;
    obj->unk42 &= 0x7FFF;
    obj->unk28 *= 2;
    obj->unk2C *= 2;
    if (obj->unk15 == 0) {
        obj->base.x_pos.u.hi += (s8)D_800FA444_ovl29[obj->base.unk2 * 2];
    } else {
        obj->base.x_pos.u.hi -= (s8)D_800FA444_ovl29[obj->base.unk2 * 2];
    }
    t = D_800FA444_ovl29[obj->base.unk2 * 2 + 1];
    obj->unk20 *= 2;
    obj->unk24 *= 2;
    obj->unk16 = 0;
    obj->unk68 = D_800FA440_ovl29;
    obj->unk54.p = D_800FA43C_ovl29;
    obj->unk50 = D_800FA43C_ovl29;
    obj->unk5C = 1;
    obj->unk60 = 3;
    obj->base.y_pos.u.hi += (s8)t;
    set_animation(obj, 0xC);
}
