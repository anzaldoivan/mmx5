#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl09.h"

void func_800F27A0_ovl09(MainObj* obj) {
    s32 r;

    obj->ext.main_ovl09_11.unk93 = damage_player(obj);
    r = func_80031DD0(obj);
    if (r < 0) {
        obj->base.unk4 = 2;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        obj->unk42 &= 0x7FFF;
        g_Player.no_damage = 1;
        func_8002D9EC(obj, 0x64, 0x64);
        return;
    }
    if (r > 0 && r != 0x7F) {
        if ((u32)(r - 0x19) < 2) {
            obj->ext.main_ovl09_11.unk94 = 2;
        } else {
            obj->ext.main_ovl09_11.unk94 = 0x1E;
        }
        obj->collision_data = D_80074EE0;
        if (r == 6 || r == 0xF || r == 0x25 || r == 0x40) {
            obj->base.unk5 = 0xB;
            obj->base.unk6 = 0;
        }
    }
    if (obj->ext.main_ovl09_11.unk94 != 0) {
        if (obj->ext.main_ovl09_11.unk94-- & 2) {
            obj->unk42 |= 0x8000;
        } else {
            obj->unk42 &= 0x7FFF;
        }
        if (obj->ext.main_ovl09_11.unk94 == 0) {
            obj->collision_data = D_80075DE0;
            obj->unk42 &= 0x7FFF;
        }
    }
    D_800FADA0_ovl09[(s8)obj->base.unk5](obj);
}
