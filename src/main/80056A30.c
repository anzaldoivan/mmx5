#include "types.h"
#include "mmx5/object.h"
#include "mmx5/version.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80052CC0.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

M2C_UNK func_80017E54(M2C_UNK);

void func_80056A30(EffectObj* arg0) {
    arg0->ext.effect_main_2.unk16 = -1;
    arg0->ext.effect_main_2.unk14 = 0x64;
    arg0->base.unk4 = (u8)(arg0->base.unk4 + 1);
    func_80017E54(3);
}
#undef M2C_UNK
#undef M2C_FIELD

#if VERSION >= VER_EU
#define FRAME_RATE 50
#else
#define FRAME_RATE 60
#endif

void func_80056A6C(u8* obj) {
    D_80091D54 = 1;
    D_8009A41A = FRAME_RATE;
    ZeroObjectState(obj);
}
