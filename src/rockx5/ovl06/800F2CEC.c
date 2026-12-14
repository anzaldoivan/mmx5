#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl06.h"
#include "mmx5/ovl05.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800F26E4.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/mech.c:func_8003F648, AGPL-3.0; proven shared with X6 by exact signature 020323399ced (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F2CEC_ovl06(X4_Obj* arg0) {
    if (!(M2C_FIELD(arg0, s8*, 0x97) & 2)) {
        D_800FDE9C_ovl06[arg0->unk6](arg0);
    }
}
#undef M2C_FIELD

extern void set_velocity_from_angle(void*, s32);

void func_800F2D38_ovl06(u8* obj) {
    s16 dx;
    s32 anim;
    s8 kind;
    u8 flip;
    s32 j;

    obj[0x4] = 1;
    obj[0x3] = 1;
    obj[0x16] = 3;
    kind = obj[0x2];
    flip = obj[0x15];
    *(s32*)(obj + 0x68) = 0;
    *(s32*)(obj + 0x54) = 0;
    *(s32**)(obj + 0x50) = &D_800FE458_ovl06;
    j = kind * 2;
    dx = D_800FE45C_ovl06[j];
    if (flip != 0) {
        dx = -dx;
    }
    *(s16*)(obj + 0xA) += dx;
    *(s16*)(obj + 0xE) += D_800FE45C_ovl06[j + 1];
    if (kind == 0) {
        anim = (flip == 0) * 0x10;
    } else {
        anim = 0x1C;
        if (flip == 0) {
            anim = 0x14;
        }
    }
    set_velocity_from_angle(obj, anim);
    obj[0x5C] = 1;
    obj[0x60] = 3;
    *(s32*)(obj + 0x20) *= 8;
    *(s32*)(obj + 0x24) *= 8;
    set_animation(obj, (s8)obj[0x2] + 0x1F);
}

#define D_800F4844_ovl05 D_800FE464_ovl06

#define func_800EEA80_ovl05 func_800F2E38_ovl06
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
