#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

void func_800F166C_ovl04(Class4Obj* obj) {
    u8* parent;

    set_animation(obj, 10);
    parent = obj->ext.class4_07.unk50;
    obj->base.x_pos.val = *(s32*)(parent + 0x8);
    obj->base.y_pos.val = *(s32*)(parent + 0xC);
    obj->ext.class4_07.unk16 = parent[0x16];
    if (obj->ext.class4_07.unk15 != 0) {
        obj->base.x_pos.i.hi += 3;
    } else {
        obj->base.x_pos.i.hi -= 3;
    }
    obj->base.unk4 = 1;
}

void func_800F16EC_ovl04(Class4Obj* obj) {
    u8* parent;
    s32 v;

    parent = obj->ext.class4_07.unk50;
    if (*(s8*)(parent + 4) != 1) {
        obj->base.unk4 = 2;
        obj->base.on_screen = 0;
    }
    if (g_Player.dark_hold_state == 0 || obj->base.unk2 != 0) {
        animate_object(obj);
        obj->base.x_pos.val = *(s32*)(parent + 8);
        obj->base.y_pos.val = *(s32*)(parent + 0xC);
        obj->ext.class4_07.unk16 = parent[0x16];
        if (obj->ext.class4_07.unk15 != 0) {
            v = obj->base.x_pos.u.hi + 3;
        } else {
            v = obj->base.x_pos.u.hi - 3;
        }
        obj->base.x_pos.u.hi = v;
    }
    if (obj->ext.class4_07.unk45 != 0) {
        obj->base.unk4 = 2;
    }
    func_8002D9EC(obj, 0x30, 0x30);
}
