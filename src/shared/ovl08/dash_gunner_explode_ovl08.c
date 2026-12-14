/* Adapted from mmx6 @c1c892d src/shared/rock_10/func_800F0434.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/mains/main_27_dash_gunner.c:dash_gunner_explode, AGPL-3.0; proven shared with X6 by exact signature 7e98e0cffd71 (see THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void dash_gunner_explode_ovl08(MainObj* self) {
    if (--self->ext.main_ovl08_2.unk7C == 0) {
        self->base.unk4 = 3;
    } else if (--self->ext.main_ovl08_2.unk7E == 0) {
        self->ext.main_ovl08_2.unk7E = 6;
        func_8004FD90(self, 1, 16, 16);
    }
}
