#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80049E70.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

u8* func_8004FF94(s32, s16, s16, u8);

void func_8004FD44(void* arg0, s8 arg1) {
    func_8004FF94(arg1, M2C_FIELD(arg0, s16*, 0xA), M2C_FIELD(arg0, s16*, 0xE),
                  (random_byte() & 1) ^ 1);
}
#undef M2C_FIELD

extern u8* func_8004FF94(s32, s16, s16, u8);

void func_8004FD90(u8* p, s32 arg1, s32 arg2, s32 arg3) {
    s8 a1 = arg1;
    u8 a2 = arg2;
    u8 a3 = arg3;
    s16 x;
    s16 y;
    s32 n;

    a2 &= random_byte();
    if (random_byte() & 1) {
        x = *(u16*)(p + 0xA) + a2;
    } else {
        x = *(u16*)(p + 0xA) - a2;
    }
    a3 &= random_byte();
    if (random_byte() & 1) {
        y = *(u16*)(p + 0xE) + a3;
    } else {
        y = *(u16*)(p + 0xE) - a3;
    }
    n = D_800E9588[0] + 1;
    D_800E9588[0] = n;
    func_8004FF94(a1, x, y, (n & 1) ^ 1);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80049F98.c, AGPL-3.0 (THIRD_PARTY.md). */

s32 func_8002DFB0(void);
u8* func_8004FF94(s32, s16, s16, u8);

void func_8004FE6C(X4_Obj* self, s8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    s16 x;
    s16 y;
    s32 r;
    s32 a3;
    s32 t;

    arg2 &= random_byte();
    if (random_byte() & 1) {
        x = self->x_pos.u.hi + arg2;
    } else {
        x = self->x_pos.u.hi - arg2;
    }
    arg3 &= random_byte();
    if (random_byte() & 1) {
        y = self->y_pos.u.hi + arg3;
    } else {
        y = self->y_pos.u.hi - arg3;
    }
    r = func_8002DFB0();
    if (arg4 == 0 || r % arg4 == 0) {
        u8* p = &D_800E9588[1];
        t = *p + 1;
        *p = t;
        a3 = 3;
        if (t & 1) {
            a3 = 2;
        }
    } else {
        a3 = 0xFF;
    }
    func_8004FF94(arg1, x, y, a3);
}

extern u8* find_free_visual_obj(void);

u8* func_8004FF94(s32 arg0, s16 x, s16 y, u8 arg3) {
    VisualObj* p;

    p = find_free_visual_obj();
    if (p != 0) {
        p->base.active = 0x21;
        p->base.id = 4;
        p->base.unk2 = 0;
        p->base.unk4 = 0;
        p->base.unk5 = 0;
        p->base.unk6 = 0;
        p->ext.visual_main_5.unk5C = arg3;
        p->base.x_pos.i.hi = x;
        p->base.x_pos.i.lo = 0;
        p->base.y_pos.i.hi = y;
        p->base.y_pos.i.lo = 0;
        p->ext.visual_main_5.unk15 = 0;
        p->ext.visual_main_5.unk14 = 0;
        if (g_stage.h == 6) {
            p->ext.visual_main_5.unk16 = 0x11;
        } else {
            p->ext.visual_main_5.unk16 = 1;
        }
    }
    return p;
}
