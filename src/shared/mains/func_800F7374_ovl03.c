#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl03.h"

void func_800F7374_ovl03(ShotObj* a0) {
    u8* p;

    damage_player(a0);
    func_80031DD0(a0);
    switch ((*(s8*)&a0->base.unk5)) {
    case 0:
        if (--a0->ext.shot_ovl03_1.unk84 == 0) {
            set_animation(a0, 0xE);
            play_sound(2, 0xF, a0);
            if (a0->unk15 == 0) {
                a0->unk20 = -0x10000;
            } else {
                a0->unk20 = 0x10000;
            }
            a0->ext.shot_ovl03_1.unk84 = 0;
            a0->base.unk5++;
            func_8002D9EC(a0, 0x10, 0x10);
        }
        break;
    case 1:
        if (a0->unk45 != 0) {
            if (a0->base.unk2 == 1 || a0->base.unk2 == 4) {
                a0->unk50 = D_800FA218_ovl03;
                a0->unk54.p = D_800FA21C_ovl03;
            }
        }
        if (++a0->ext.shot_ovl03_1.unk84 == 700) {
            a0->base.unk4 = 2;
        }
        func_8002D9EC(a0, 0x10, 0x10);
        break;
    }
    p = a0->ext.shot_ovl03_1.unk7C;
    if (((s8*)p)[4] == 2 || ((s8*)p)[5] == 10) {
        a0->base.unk4 = 2;
    }
    animate_object(a0);
    apply_object_motion(a0);
}

extern void func_800F866C_ovl03(MainObj* obj);

void func_800F74D8_ovl03(MainObj* arg0) {
    if (arg0->base.unk2 != 0) {
        func_800F866C_ovl03(arg0);
        return;
    }
    arg0->unk18.w = arg0->base.x_pos.val;
    arg0->unk1C.w = arg0->base.y_pos.val;
    arg0->base.on_screen = 0;
    D_800FA0EC_ovl03[(*(signed char*)&arg0->base.unk4)](arg0);
    func_8002FB58(arg0);
}
