#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

s32 func_8004FC64(u8* a0);

void func_800F6114_ovl29(ShotObj* a0) {
    if (g_Player.dark_hold_state == 0) {
        animate_object();
        move_object(a0);
    }
    if (damage_player(a0) != 0) {
        a0->base.unk4 = 2;
        return;
    }
    if (func_80031DD0(a0) < 0) {
        ((s32(*)())func_8004FD24)(a0);
        a0->base.unk4 = 2;
        return;
    }
    if (a0->unk70 != 0) {
        goto block;
    }
    ((s32(*)())func_8002F8FC)(a0);
    if (a0->unk70 != 0) {
    block:
        func_8004FC64(a0);
        a0->base.unk4 = 2;
        return;
    }
    if (is_off_screen(a0, 0x20, 0x20) == 0) {
        func_8002D9EC(a0, 0x10, 0x10);
        return;
    }
    a0->base.unk4 = 2;
}
