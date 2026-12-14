#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

void func_800F1DB4_ovl11(VisualObj* obj) {
    obj->ext.visual_10.unk15 = (obj->ext.visual_10.unk50)[0x15];
    ((s32(*)())set_animation)(obj, 0xD);
    obj->base.on_screen = 1;
    obj->base.unk4 = 1;
    obj->ext.visual_10.unk42 &= 0x7FFF;
}

void func_800F1E04_ovl11(MainObj* obj) {
    MainObj* p;

    if (g_Player.dark_hold_state == 0) {
        animate_object(obj);
    }
    p = obj->attack_box;
    if ((s8)p->base.active == 0 || p->ext.main_ovl11_1.unk8C != 0) {
        obj->base.unk4 = 2;
    }
    obj->base.x_pos.u.hi = p->base.x_pos.u.hi;
    obj->base.y_pos.u.hi = p->base.y_pos.u.hi;
    func_8002D9EC(obj, 0x30, 0x30);
}
