#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"

void func_800F0F7C_ovl05(MainObj* arg0) {
    if (arg0->unk15 != 0) {
        arg0->x_speed = 0x10000;
        arg0->x_accel = 0x800;
    } else {
        arg0->x_speed = 0xFFFF0000;
        arg0->x_accel = 0x800;
    }
    arg0->base.unk6++;
}

extern s32 func_800F0FFC_ovl05(MainObj* obj);

void func_800F0FB0_ovl05(MainObj* obj) {
    func_800F103C_ovl05(obj);
    apply_object_motion(obj);
    if (func_800F0FFC_ovl05(obj) != 0) {
        obj->base.on_screen = 0;
        ((s32(*)())func_8004FD24)(obj);
        obj->base.unk4 = 2;
    }
}

s32 func_800F0FFC_ovl05(MainObj* a0) {
    if (a0->collision_flags == 0) {
        func_8002F8FC(a0);
    }
    return a0->collision_flags != 0;
}

extern void func_8005019C(s32 a0, s32 a1, void* a2, s32 a3, s32 a4);

void func_800F103C_ovl05(MainObj* p) {
    if (--p->ext.main_0D.unk8C == 0) {
        p->ext.main_0D.unk8C = 7;
        if (p->unk15 == 0) {
            p->base.x_pos.u.hi += 0x10;
            func_8005019C(2, 0, p, 1, 1);
            p->base.x_pos.u.hi -= 0x10;
        } else {
            p->base.x_pos.u.hi -= 0x10;
            func_8005019C(2, 0, p, 1, 1);
            p->base.x_pos.u.hi += 0x10;
        }
    }
}
