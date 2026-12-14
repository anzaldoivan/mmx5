#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define FX(p, type, off) (*(type*)((u8*)(p) + (off)))

extern void func_80017348(u8* a0, s32 a1, s32 a2);

void func_8004C4DC(u8* arg0) {
    PlayerObj* g = &g_Player;
    u8* s;
    u8* t;
    s32 flag;
    s32 n;

    flag = g->hp.s == 0;
    if ((s8)g->unkD3 != 0) {
        flag = 1;
    }
    if (g->unk17 != 0x60) {
        flag = 1;
    }
    if (flag != 0) {
        ZeroObjectState(arg0);
        return;
    }
    if (FX(arg0, s8, 0x4) == 0) {
        FX(arg0, u8, 0x3) = 1;
        s = D_1F80001C.bytes;
        FX(arg0, u8*, 0x3C) = s + FX(s, s32, 0x28);
        t = D_1F800014;
        n = FX(t, s32, 0x14);
        FX(arg0, u8*, 0x30) = D_8007B3D8;
        FX(arg0, s16, 0x40) = 0x560;
        FX(arg0, s16, 0x42) = 0x7804;
        FX(arg0, u8, 0x16) = 0;
        FX(arg0, u8*, 0x38) = t + n;
        FX(arg0, u8, 0x14) = g->bg_offset;
        FX(arg0, u8, 0x15) = g->facing;
        set_animation(arg0, 4);
        FX(arg0, u8, 0x48) = 0xFF;
        FX(arg0, u8, 0x49) = 0;
        func_80017348(arg0, 0x140, 0x60);
        FX(arg0, u8, 0x4)++;
    } else {
        animate_object(arg0);
    }
    FX(arg0, s16, 0xA) = g->x_pos.i.hi;
    FX(arg0, s16, 0xE) = g->y_pos.i.hi;
}
