#include "types.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/8002D30C.c, AGPL-3.0 (THIRD_PARTY.md). */

s32 func_8002DFB0(void) {
    s32 r;
    s32 ret;
    u32 t;
    u16 v;
    t = (u32)((D_80093F70 + D_80093F70 * 2) & 0xFFFF) >> 8;
    v = D_80093F70 + t;
    t <<= 8;
    v = (v & 0xFF) | t;
    D_80093F70 = v;
    r = v & 0xFF;
    ret = 1;
    if (r != 0) {
        ret = r;
    }
    return ret;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002D354.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

s32 func_8002DD7C(s32, s32);

void func_8002DFF8(void* arg0, s32 arg1, s32 arg2) {
    func_8002DD7C(M2C_FIELD(arg0, s32*, 8) - arg1,
                  M2C_FIELD(arg0, s32*, 0xC) - arg2);
}
#undef M2C_UNK
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002D380.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

s32 func_8002DD7C(s32, s32);
void func_8002E024(void* arg0, void* arg1) {
    s32 temp_a2;

    temp_a2 = M2C_FIELD(arg0, s32*, 8);
    ((s32(*)())func_8002DD7C)(
        temp_a2 - M2C_FIELD(arg1, s32*, 8),
        M2C_FIELD(arg0, s32*, 0xC) - M2C_FIELD(arg1, s32*, 0xC), temp_a2);
}
