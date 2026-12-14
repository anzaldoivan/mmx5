#include "types.h"
#include "mmx5/object.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800EF510_ovl21(VisualObj* arg0) {
    void* temp_a1;

    temp_a1 = arg0->ext.visual_0B.unk5C;
    arg0->base.x_pos.val = M2C_FIELD(temp_a1, s32*, 0x18);
    arg0->base.y_pos.val = M2C_FIELD(temp_a1, s32*, 0x1C);
}
