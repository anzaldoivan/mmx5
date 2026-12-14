#include "types.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/globals.h"

extern s32 func_8002B5B4(s32);

void func_800FB930_ovl01(Class5Obj* p) {
    s32 a;
    s32 b;

    p->base.active = 0x41;
    p->unk14 = D_8009A2F2;
    p->unk40 = D_80098118[func_8002B5B4(0x95)] >> 7;
    p->unk3C = (u8*)D_1F800020.u32s + D_1F800020.u32s[func_8002B5B4(0x95)];
    a = func_8002B5B4(0x95);
    b = func_8002B5B4(0x95);
    p->unk42 = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    p->unk16 = 0x20;
    p->unk47 = 0;
    p->base.on_screen = 0;
    p->unk15 = 0;
    p->base.x_pos.u.hi = 0x1A0;
    p->base.y_pos.u.hi = 0x30;
    p->unk20 = -0x1000;
    p->unk24 = 0;
    p->base.unk4++;
}
