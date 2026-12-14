#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

void func_800F5918_ovl09(u8* obj) {
    set_animation(obj, 0);
    obj[0x95] = 0x3C;
    obj[6]++;
}

void func_800F5954_ovl09(MainObj* e) {
    if (e->ext.main_ovl09_6.unk95 == 0) {
        e->base.unk5 = D_800FAD58_ovl09[e->ext.main_ovl09_6.unk96]
                                       [e->ext.main_ovl09_6.unk97];
        e->base.unk6 = 0;
        e->ext.main_ovl09_6.unk97++;
    } else {
        e->ext.main_ovl09_6.unk95--;
    }
}
