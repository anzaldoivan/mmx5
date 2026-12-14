/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800F2588.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

X4_Obj* find_free_visual_obj(void);
void func_800F0C8C_ovl06(void* arg0);
void func_800F0EB4_ovl06(void* arg0);

void ride_armor_init_ovl06(void* arg0) {
    VisualObj* o;

    if (M2C_FIELD(arg0, s8*, 2) == 0) {
        M2C_FIELD(arg0, u8*, 6) = 1;
        ((void (*)(void*, s32))set_animation)(arg0, 0xC);
        if (M2C_FIELD(arg0, u8*, 0x8D) == 0) {
            PlayerObj* p = &g_Player;
            p->unkD8 = 0x34;
            p->action_step = 0;
        }
        func_800F0C8C_ovl06(arg0);
        return;
    }
    M2C_FIELD(arg0, u8*, 6) = 4;
    o = find_free_visual_obj();
    if (o != 0) {
        o->base.active = 0x41;
        o->base.id = 0x16;
        o->base.unk2 = 0x10;
        o->base.x_pos.u.hi = M2C_FIELD(arg0, u16*, 0xA);
        o->base.y_pos.u.hi = M2C_FIELD(arg0, u16*, 0xE);
        o->ext.visual_ovl06_7.unk30 = M2C_FIELD(arg0, s32*, 0x30);
        o->ext.visual_ovl06_7.unk40 = M2C_FIELD(arg0, u16*, 0x40);
        o->ext.visual_ovl06_7.unk3C = M2C_FIELD(arg0, s32*, 0x3C);
        o->ext.visual_ovl06_7.unk42 = M2C_FIELD(arg0, u16*, 0x42) & 0x7FFF;
        o->ext.visual_ovl06_7.unk16 = M2C_FIELD(arg0, u8*, 0x16);
        o->ext.visual_ovl06_7.unk50 = arg0;
        o->ext.visual_ovl06_7.unk15 = M2C_FIELD(arg0, u8*, 0x15);
    }
    ((void (*)(void*, s32))set_animation)(arg0, 0xE);
    if (M2C_FIELD(arg0, u8*, 0x8D) == 0) {
        PlayerObj* p = &g_Player;
        p->unkD8 = 0x40;
        p->action_step = 0;
    }
    M2C_FIELD(arg0, u8*, 0x7E) = 8;
    func_800F0EB4_ovl06(arg0);
}
