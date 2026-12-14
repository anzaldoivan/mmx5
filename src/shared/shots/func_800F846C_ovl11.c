#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F846C_ovl11(ShotObj* arg0) {
    s32 temp_v1;

    temp_v1 = arg0->base.x_pos.val;
    arg0->unk54.p = 0;
    arg0->ext.shot_05.unk95 = 0x1E;
    arg0->ext.shot_05.unk90 = temp_v1;
    arg0->ext.shot_05.unk8C = temp_v1;
    move_object(arg0);
    arg0->unk54.p = 0;
    arg0->unk50 = 0;
    arg0->base.unk6++;
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800F84BC_ovl11(ShotObj* p) {
    p->ext.shot_05.unk8C += 0x10000;
    p->ext.shot_05.unk90 -= 0x10000;
    // !FAKE: volatile read keeps the global load below the stores (C0194)
    if (!(*(volatile s32*)&D_8009A420_as_s32 & 1)) {
        p->base.x_pos.val = p->ext.shot_05.unk8C;
    } else {
        p->base.x_pos.val = p->ext.shot_05.unk90;
    }
    if (--p->ext.shot_05.unk95 == 0) {
        p->base.unk6++;
    }
}

void func_800F8534_ovl11(ShotObj* arg0) {
    (arg0->ext.shot_05.unk7C)[7] = 0;
    arg0->base.unk4 = 2;
}
