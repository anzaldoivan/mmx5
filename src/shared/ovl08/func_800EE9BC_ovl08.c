/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800EA704.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800EE9BC_ovl08(X4_Obj* self) {
    if ((*(s8*)&((MainObj*)self)->unk67) != 0) {
        return;
    }
    if (((MainObj*)self)->ext.main_ovl08_8.unk80 & 3) {
        return;
    }
    if (((MainObj*)self)->ext.main_ovl08_8.unk83 != 0) {
        ((MainObj*)self)->ext.main_ovl08_8.unk83--;
        return;
    }
    if ((self->y_pos.i.hi - g_Player.y_pos.i.hi >= 0
             ? self->y_pos.i.hi - g_Player.y_pos.i.hi
             : g_Player.y_pos.i.hi - self->y_pos.i.hi) < 0x28) {
        if (self->unk15 != 0) {
            if (g_Player.x_pos.i.hi < self->x_pos.i.hi + 0x50) {
                ((MainObj*)self)->ext.main_ovl08_8.unk81++;
            } else {
                ((MainObj*)self)->ext.main_ovl08_8.unk81 = 0;
            }
        } else {
            if (self->x_pos.i.hi - 0x50 < g_Player.x_pos.i.hi) {
                ((MainObj*)self)->ext.main_ovl08_8.unk81++;
            } else {
                ((MainObj*)self)->ext.main_ovl08_8.unk81 = 0;
            }
        }
        if (((MainObj*)self)->ext.main_ovl08_8.unk81 >= 0x3D) {
            self->unk5 = 4;
            self->unk6 = 0;
            ((s32(*)())set_animation)(self, 7);
            ((MainObj*)self)->ext.main_ovl08_8.unk81 = 0;
            ((MainObj*)self)->ext.main_ovl08_8.unk80 |= 2;
        }
    } else {
        ((MainObj*)self)->ext.main_ovl08_8.unk81 = 0;
    }
}
