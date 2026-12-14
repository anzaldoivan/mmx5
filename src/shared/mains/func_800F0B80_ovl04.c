#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/ovl04.h"

extern void func_800F1080_ovl04(u8* a0);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800F0B80_ovl04(MainObj* obj) {
    u8 state;

    if (g_Player.dark_hold_state == 0 || obj->base.unk2 != 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        D_801014AC_ovl04[*(signed char*)&obj->base.unk5](obj);
        func_800F1080_ovl04(obj);
    }
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        func_8004D4F4(5, D_80101478_ovl04, obj);
        func_80054440(obj, 0xC);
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
