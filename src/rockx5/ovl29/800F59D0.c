#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern u8 D_80074DA0[];
extern u8 D_800FA400_ovl29[];
extern u8 D_800FA3FC_ovl29[];
extern u8 D_800FA3F8_ovl29[];

void func_800F59D0_ovl29(u8* obj) {
    s32 i;
    s32 a;
    s32 b;
    s32 c;

    obj[4] = 1;
    obj[3] = 1;
    a = *(u16*)(obj + 0x42);
    *(u8**)(obj + 0x58) = D_80074DA0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    a &= 0x7FFF;
    *(u16*)(obj + 0x42) = a;
    i = (s8)obj[2] * 2;
    c = D_800FA400_ovl29[i];
    *(u16*)(obj + 0xA) += (s8)c;
    b = D_800FA400_ovl29[i + 1];
    *(s32*)(obj + 0x20) *= 3;
    *(s32*)(obj + 0x24) *= 3;
    obj[0x16] = 0;
    obj[0x5C] = 1;
    *(u8**)(obj + 0x68) = D_800FA3FC_ovl29;
    *(u8**)(obj + 0x54) = D_800FA3F8_ovl29;
    *(u8**)(obj + 0x50) = D_800FA3F8_ovl29;
    obj[0x60] = 2;
    *(u16*)(obj + 0xE) += (s8)b;
    set_animation(obj, 8);
}

extern u8 g_player_dark_hold_state;

void func_800F5AB4_ovl29(u8* a0) {
    if (g_player_dark_hold_state == 0) {
        animate_object();
        move_object(a0);
    }
    if (damage_player(a0) != 0) {
        a0[4] = 2;
        return;
    }
    if (func_80031DD0(a0) < 0 || a0[0x70] != 0) {
        goto block;
    }
    ((s32(*)())func_8002F8FC)(a0);
    if (a0[0x70] != 0) {
    block:
        ((s32(*)())func_8004FD24)(a0);
        a0[4] = 2;
        return;
    }
    if (is_off_screen(a0, 0x20, 0x20) == 0) {
        func_8002D9EC(a0, 0x10, 0x10);
        return;
    }
    a0[4] = 2;
}

#define D_800EEBA0_ovl00 func_800F5B7C_ovl29
#define func_8002D720 clear_object_slot
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
