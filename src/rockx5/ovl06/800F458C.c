#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"

extern s16 g_camera_x;
extern void (*D_800FE634_ovl06[])(u8*);

void func_800F458C_ovl06(u8* a0) {
    move_object(a0);
    if (*(s16*)(a0 + 0xA) - g_camera_x >= 0x51) {
        *(s32*)(a0 + 0x8) = *(s32*)(a0 + 0x18);
    }
    D_800FE634_ovl06[*(s8*)(a0 + 0x6)](a0);
}

void func_800F4600_ovl06(u8* obj) {
    if (*(s8*)(obj + 0x45) == 7) {
        set_animation(obj, 0);
    }
    if (*(s16*)(obj + 0xE) > g_Player.y_pos.i.hi) {
        *(s16*)(obj + 0xE) -= 1;
    } else if (*(s16*)(obj + 0xE) < g_Player.y_pos.i.hi) {
        *(s16*)(obj + 0xE) += 1;
    } else {
        obj[5] = 1;
    }
    if (++*(s16*)(obj + 0x7C) >= 0x3D) {
        obj[5] = 1;
    }
}
