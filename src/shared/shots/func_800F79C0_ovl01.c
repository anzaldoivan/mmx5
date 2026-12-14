#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl01.h"

void func_80028A20(s32, s16, s16, u8*);

void func_800F79C0_ovl01(ShotObj* a0) {
    u8* p;

    if (--(*(s8*)&a0->unk18.w) == 0) {
        p = ((u8*)a0->unk1C.p) + (*(s8*)&a0->unk18.b[2]) * 4;
        a0->unk1C.p = p;
        a0->unk18.b[0] = p[0];
        a0->unk18.b[1] = p[1];
        a0->unk18.b[2] = p[2];
        a0->unk18.b[3] = p[3];
        func_80028A20((*(s8*)&a0->unk14),
                      a0->base.x_pos.i.hi - D_800FD408_ovl01[a0->base.unk2][1],
                      a0->base.y_pos.i.hi - D_800FD408_ovl01[a0->base.unk2][2],
                      D_800FD30C_ovl01 + a0->unk18.b[3] * 8);
    }
}
