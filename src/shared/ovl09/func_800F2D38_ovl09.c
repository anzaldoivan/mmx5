#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl09.h"

void func_800F2D38_ovl09(MainObj* obj) {
    u32 r;
    s32 lim;
    s32 c;
    u8 idx;

    r = random_byte();
    obj->ext.main_ovl09_12.unk97 = 0;
    lim = *(s8*)&obj->unk5C;
    c = (s8)g_boss_bar_size;
    r &= 0xF;
    if ((c * 2) / 3 < lim) {
        if (r < 6) {
            obj->ext.main_ovl09_12.unk96 = 0;
        } else {
            obj->ext.main_ovl09_12.unk96 = 1;
        }
    } else if ((s8)(c / 3) < lim) {
        if (r < 8) {
            obj->ext.main_ovl09_12.unk96 = 2;
        } else {
            obj->ext.main_ovl09_12.unk96 = 3;
        }
    } else {
        obj->ext.main_ovl09_12.unk96 = r < 4 ? 4 : r < 9 ? 5 : 6;
        D_800FB67C_ovl09 = 1;
    }
    idx = obj->ext.main_ovl09_12.unk97++;
    obj->base.unk5 = D_800FAD58_ovl09[obj->ext.main_ovl09_12.unk96][idx];
    obj->base.unk6 = 0;
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0xFF, 0xFF);
}
