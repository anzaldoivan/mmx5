#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl06.h"

extern s32 func_8004FC64(ShotObj*);

void func_800FB4BC_ovl06(ShotObj* obj) {
    if ((s8)((struct WeaponObj*)obj->ext.shot_11.unk7C)->base.unk4 == 2) {
        obj->base.unk4 = 2;
        return;
    }
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    func_8002D9EC(obj, 16, 16);
    animate_object(obj);
    D_800FF6C4_ovl06[(s8)obj->base.unk5](obj);
    damage_player(obj);
    if (obj->base.unk2 < 4) {
        if (obj->base.unk2 >= 0 && func_80031DD0(obj) < 0) {
            func_8004FC64(obj);
            obj->base.unk4 = 2;
        }
    }
}
