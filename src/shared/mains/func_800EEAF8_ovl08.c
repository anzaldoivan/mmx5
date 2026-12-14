#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/ovl08.h"
#include "mmx5/title.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800EA840.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

s32 func_8003157C(void*, s16, s16);

void func_800EEAF8_ovl08(X4_Obj* self) {
    s16 x;

    if ((*(s8*)&((MainObj*)self)->unk67) != 0) {
        return;
    }
    if (!(((MainObj*)self)->collision_flags & 8)) {
        ((s32(*)())set_animation)(self, 3);
        self->unk5 = 2;
        ((MainObj*)self)->gravity = 0x4200;
        self->unk6 = 0;
        ((MainObj*)self)->y_speed = 0;
        ((MainObj*)self)->x_accel = 0;
        (*(s8*)&((MainObj*)self)->unk67) = -1;
        return;
    }
    if (self->unk15 != 0) {
        u8* q = ((MainObj*)self)->terrain_box;

        x = self->x_pos.i.hi + (s8)q[0] + q[2];
    } else {
        u8* q = ((MainObj*)self)->terrain_box;

        x = (self->x_pos.i.hi - (s8)q[0]) - q[2];
    }
    if (func_8003157C(self, x,
                      ((u8*)((MainObj*)self)->terrain_box)[3] +
                          (self->y_pos.i.hi +
                           (s8)((u8*)((MainObj*)self)->terrain_box)[1]) +
                          8) &
        0xFF) {
        return;
    }
    if (self->unk2 == 1) {
        self->unk15 = (self->unk15 == 0) << 6;
        ((MainObj*)self)->x_speed = -((MainObj*)self)->x_speed;
        return;
    }
    if (!(((MainObj*)self)->collision_flags & 3)) {
        s32 v;

        ((s32(*)())set_animation)(self, 2);
        self->unk5 = 5;
        self->unk6 = 0;
        ((MainObj*)self)->y_speed = 0x38000;
        v = -0x10000;
        ((MainObj*)self)->gravity = 0x4200;
        if (self->unk15 != 0) {
            v = 0x10000;
        }
        ((MainObj*)self)->x_speed = v;
        ((MainObj*)self)->unk67 = 1;
    }
}

void func_800EEC98_ovl08(MainObj* o) {
    MainObj* p;

    if (*(s8*)&o->unk67 != 0) {
        return;
    }
    if (o->ext.main_02.unk80 & 1) {
        return;
    }
    if (o->ext.main_02.unk82 != 0) {
        o->ext.main_02.unk82--;
        return;
    }
    for (p = D_80098120.main; p < D_80098120.main + 32; p++) {
        if ((s8)p->base.active == 0) {
            continue;
        }
        if (((s8*)p)[1] != 0) {
            continue;
        }
        if (o->unk15 != 0) {
            if (g_Player.facing == 0 &&
                o->base.x_pos.val < g_Player.x_pos.val &&
                ((*(s16*)((u8*)p + 0xE) - o->base.y_pos.i.hi) < 0
                     ? (o->base.y_pos.i.hi - *(s16*)((u8*)p + 0xE))
                     : (*(s16*)((u8*)p + 0xE) - o->base.y_pos.i.hi)) < 0x18 &&
                *(s16*)((u8*)p + 0xA) < o->base.x_pos.i.hi + 0x80) {
                o->ext.main_02.unk80 |= 1;
            }
        } else {
            if (g_Player.facing != 0 &&
                o->base.x_pos.val > g_Player.x_pos.val &&
                ((*(s16*)((u8*)p + 0xE) - o->base.y_pos.i.hi) < 0
                     ? (o->base.y_pos.i.hi - *(s16*)((u8*)p + 0xE))
                     : (*(s16*)((u8*)p + 0xE) - o->base.y_pos.i.hi)) < 0x18 &&
                o->base.x_pos.i.hi - 0x80 < *(s16*)((u8*)p + 0xA)) {
                o->ext.main_02.unk80 |= 1;
            }
        }
        if (o->ext.main_02.unk80 & 1) {
            o->base.unk5 = 3;
            o->base.unk6 = 0;
            set_animation(o, 5);
            return;
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800EABCC.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_UNK s32

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800EEE84_ovl08(MainObj* arg0) {
    switch ((*(s8*)&arg0->base.unk6)) {
    case 0:
        (*(s8*)&arg0->base.unk6)++;
        ((s32(*)())set_animation)(arg0, 5);
        arg0->ext.main_02.unk7C = 0x3C;
    case 1:
        if (arg0->unk45 != 0) {
            arg0->collision_data = &D_80074EE0;
            arg0->hurt_box = &D_800F39E0_ovl08;
            arg0->attack_box = &D_800F39E0_ovl08;
        }
        if (--arg0->ext.main_02.unk7C == 0) {
            (*(s8*)&arg0->base.unk6)++;
            ((s32(*)())set_animation)(arg0, 6);
        }
        break;
    case 2:
        if (arg0->unk46 == 0) {
            ((void (*)(void*, s32))set_animation)(arg0, 1);
            arg0->collision_data = &D_800750C0;
            arg0->hurt_box = &D_800F39E4_ovl08;
            arg0->attack_box = &D_800F39DC_ovl08;
            arg0->base.unk5 = 1;
            arg0->base.unk6 = 0;
            {
                // !FAKE: pins l to $3; gcc 2.7.2 allocates another register without it (byte mismatch)
                register s32 l asm("$3") = arg0->ext.main_02.unk80;
                arg0->ext.main_02.unk82 = 0x78;
                arg0->ext.main_02.unk80 = l & 0xFE;
            }
        }
        break;
    }
    animate_object(arg0);
}

/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800EAD08.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800EEFC0_ovl08(MainObj* arg0) {
    X4_Obj* self = arg0;
    s32 x;
    s32 f;
    s32 m;
    self->state++;
    self->unk5 = 1;
    x = self->x_pos.val;
    self->bg_offset = g_Player.bg_offset;
    self->unk18.val = x;
    self->unk1C.val = self->y_pos.val;
    f = (g_Player.x_pos.val >= x) << 6;
    self->animation_table = (u32**)&D_800F3ADC_ovl08;
    self->unk16 = 6;
    arg0->terrain_box = &D_800F39D8_ovl08;
    arg0->hurt_box = &D_800F39E4_ovl08;
    arg0->attack_box = &D_800F39DC_ovl08;
    arg0->unk61 = 0;
    arg0->collision_data = &D_800750C0;
    arg0->unk67 = 0;
    arg0->collision_flags = 0;
    arg0->unk5C = 3;
    arg0->unk60 = 1;
    self->x_vel.val = 0;
    self->unk28 = 0;
    self->y_vel.val = 0;
    self->unk2C = 0;
    arg0->ext.main_02.unk80 = 0;
    arg0->ext.main_02.unk82 = 0;
    arg0->ext.main_02.unk81 = 0;
    arg0->ext.main_02.unk83 = 0;
    self->unk15 = f;
    if ((u32)((*(u8*)&arg0->base.unk2) - 2) < 2U) {
        self->state = 3;
        arg0->hurt_box = 0;
        arg0->attack_box = 0;
        m = -0x10;
        self->x_pos.u.hi = (self->x_pos.u.hi & m) + 8;
        self->y_pos.u.hi = (self->y_pos.u.hi & m) + 0x14;
        set_animation(arg0, 0);
    } else {
        set_animation(arg0, 1);
    }
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);
extern void func_800EE9BC_ovl08(u8* a0);
extern void func_800EEC98_ovl08(MainObj* a0);

void func_800EF100_ovl08(MainObj* a0) {
    s32 r;
    u8 f;

    if (g_Player.dark_hold_state == 0) {
        a0->unk18.w = a0->base.x_pos.val;
        a0->unk1C.w = a0->base.y_pos.val;
        /* the definition takes a pointer, this call passes none */
        ((void (*)())func_800EEAF8_ovl08)();
        func_800EE9BC_ovl08(a0);
        func_800EEC98_ovl08(a0);
        ((void (*)(u8*))D_800F3B18_ovl08[*(s8*)&a0->base.unk5])(a0);
    }
    damage_player(a0);
    r = func_80031DD0(a0);
    if (r < 0) {
        func_8004FD24(a0);
        func_8004D4F4(4, D_800F3B14_ovl08, a0);
        if (r != -0x38) {
            func_80054440(a0, 0x12);
        }
        a0->base.unk4++;
        return;
    }
    if (is_off_screen(a0, 0x40, 0x40) != 0) {
        a0->base.unk4 = 4;
        return;
    }
    func_8002D9EC(a0, 0x25, 0x25);
    f = a0->collision_flags;
    if ((f & 0xC) == 0xC || (f & 3) == 3) {
        func_8004FD24(a0);
        func_8004D4F4(4, D_800F3B14_ovl08, a0);
        a0->base.on_screen = 0;
        a0->base.unk4++;
        return;
    }
    func_8002FB58(a0);
}
