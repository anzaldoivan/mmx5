#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"

void func_800FD89C_ovl07(ShotObj* o) {
    if (*(s8*)(((u8*)o->ext.shot_0C.unk7C) + 4) == 2) {
        o->base.unk4 = 2;
        return;
    }
    o->unk18.w = o->base.x_pos.val;
    o->unk1C.w = o->base.y_pos.val;
    func_8002D9EC(o, 0x10, 0x10);
    ((void (*)(u8*))D_80101E54_ovl07[*(s8*)&o->base.unk5])(o);
    if (o->base.unk2 < 4 && damage_player(o) != 0) {
        o->base.unk4 = 2;
        return;
    }
    if ((*(u8*)&o->ext.shot_0C.unk8D) != 0) {
        if (func_80031DD0(o) < 0) {
            ((s32(*)())func_8004FD24)(o);
            o->base.unk4 = 2;
            return;
        }
        if (--o->ext.shot_0C.unk90 == -1) {
            o->base.unk4 = 3;
        }
    }
}
