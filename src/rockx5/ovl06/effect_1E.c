#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800EE988_ovl06(EffectObj* arg0) {
    u8* p;
    s32 idx;

    arg0->base.unk4 = 1;
    arg0->base.unk5 = 0;
    idx = arg0->base.unk2;
    p = D_800D1DC0.r[idx];
    p[0] = 0x41;
    p[1] = 1;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[2] = (*(u8*)&arg0->base.unk2);
    *(s32*)&D_800D1DC0.r[idx][0x10] = arg0->base.unk10;
    *(s32*)&D_800D1DC0.r[idx][0x8] = arg0->base.x_pos.val;
    *(s32*)&D_800D1DC0.r[idx][0xC] = arg0->base.y_pos.val;
    func_8002D720(arg0);
}
