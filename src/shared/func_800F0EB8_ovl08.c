#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern u8 g_player_dark_hold_state;
s32 func_8004FC64(u8* a0);

void func_800F0EB8_ovl08(u8* a0) {
    if (g_player_dark_hold_state == 0) {
        animate_object();
        move_object(a0);
    }
    if (damage_player(a0) != 0) {
        goto store2;
    }
    if (func_80031DD0(a0) < 0) {
        ((s32(*)())func_8004FD24)(a0);
        a0[4] = 2;
    } else {
        *(u16*)(a0 + 0x42) &= 0x7FFF;
    }
    if (a0[0x70] == 0) {
        ((s32(*)())func_8002F8FC)(a0);
        if (a0[0x70] == 0) {
            goto check;
        }
    }
    func_8004FC64(a0);
    a0[4] = 2;
    return;
check:
    if (is_off_screen(a0, 0x20, 0x20) == 0) {
        func_8002D9EC(a0, 0x10, 0x10);
        return;
    }
store2:
    a0[4] = 2;
}
