/* Adapted from mmx6 @c1c892d src/shared/rock_04/func_800EB5A0.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl12.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800EF928_ovl12(MainObj* arg0) {
    arg0->unk18.w = arg0->base.x_pos.val;
    arg0->base.on_screen = 0;
    arg0->unk1C.w = arg0->base.y_pos.val;
    D_800F1FF4_ovl12[(*(s8*)&arg0->base.unk4)](arg0);
    func_8002FB58(arg0);
}
