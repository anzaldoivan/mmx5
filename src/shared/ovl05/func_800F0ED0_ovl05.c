#include "types.h"
#include "mmx5/object.h"

void func_800F0ED0_ovl05(MainObj* arg0) {
    if (arg0->unk15 != 0) {
        arg0->x_speed = 0x60000;
    } else {
        arg0->x_speed = 0xFFFA0000;
    }
    arg0->base.unk6++;
}

extern s32 func_800F0FFC_ovl05(MainObj* a0);
extern s32 func_8004FC64(u8* a0);

void func_800F0EFC_ovl05(MainObj* a0) {
    move_object(a0);
    if (func_800F0FFC_ovl05(a0) != 0) {
        a0->base.on_screen = 0;
        func_8004FC64(a0);
        a0->base.unk4 = 2;
    }
}
