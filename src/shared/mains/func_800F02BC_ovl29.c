#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/ovl29.h"

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800F02BC_ovl29(MainObj* obj) {
    u8 state;

    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        D_800F9388_ovl29[*(signed char*)&obj->base.unk5](obj);
    }
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        func_8004D4F4(3, D_800F9374_ovl29, obj);
        func_80054440(obj, 0);
        state = 2;
    } else {
        if (is_off_screen(obj, 0x40, 0x40) == 0) {
            func_8002D9EC(obj, 0x20, 0x20);
            return;
        }
        state = 3;
    }
    obj->base.unk4 = state;
}

extern int despawn_placement_object();

void func_800F0394_ovl29(MainObj* arg0) {
    ((int*)arg0)[32] = 0;
    ((int*)arg0)[33] = 0;
    ((int*)arg0)[34] = 0;
    ((int*)arg0)[35] = 0;
    ((int*)arg0)[36] = 0;
    ((int*)arg0)[37] = 0;
    if ((*(signed char*)&arg0->base.unk4) == 2) {
        despawn_object(arg0);
    } else {
        despawn_placement_object(arg0);
    }
}
