#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl03.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

void func_800F79B4_ovl03(u8* obj) {
    set_animation(obj, 1);
    obj[0x91] = 0x3C;
    obj[6]++;
}

void func_800F79F0_ovl03(MainObj* e) {
    if (e->ext.main_ovl03_3.unk91 == 0) {
        u8 t;
        t = D_800FA0BC_ovl03[e->ext.main_ovl03_3.unk92]
                            [e->ext.main_ovl03_3.unk93];
        e->base.unk6 = 0;
        e->ext.main_ovl03_3.unk93++;
        e->base.unk5 = t;
    } else {
        e->ext.main_ovl03_3.unk91--;
    }
}

void func_800F7A4C_ovl03(MainObj* arg0) {
    u32 r;

    r = random_byte() & 0xF;
    arg0->ext.main_ovl03_3.unk93 = 0;
    if (g_boss_bar_size / 2 < (s8)arg0->unk5C) {
        if (r < 12) {
            arg0->ext.main_ovl03_3.unk92 = 0;
        } else {
            arg0->ext.main_ovl03_3.unk92 = 1;
        }
    } else if (r < 6) {
        arg0->ext.main_ovl03_3.unk92 = 2;
    } else if (r < 12) {
        arg0->ext.main_ovl03_3.unk92 = 3;
    } else if (r >= 14) {
        arg0->ext.main_ovl03_3.unk92 = 5;
    } else {
        arg0->ext.main_ovl03_3.unk92 = 4;
    }
    arg0->base.unk5 = D_800FA0BC_ovl03[arg0->ext.main_ovl03_3.unk92]
                                      [arg0->ext.main_ovl03_3.unk93++];
    arg0->base.unk6 = 0;
    animate_object(arg0);
    apply_object_motion(arg0);
    func_8002D9EC(arg0, 0xFF, 0xFF);
}
