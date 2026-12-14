#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl21.h"
#include "mmx5/weapon.h"

#define D_800EFD34_ovl21 D_80077554

#define func_800EF718_ovl21 func_8004D4B4
#include "shared/class4/func_800EF718_ovl21.c"
#undef func_800EF718_ovl21
#undef D_800EFD34_ovl21

void func_8004D4F4(u8 n, u8* src, u8* parent) {
    Class4Obj* o;
    s8 c;
    u8 b;

    while (n != 0) {
        o = func_8002D27C();
        if (o != 0) {
            o->base.active = 0x41;
            c = *(s8*)parent;
            if (c == 0x61) {
                o->base.active = c;
            }
            o->base.id = 3;
            o->base.unk2 = 0;
            o->ext.class4_main_8.unk15 = random_byte() & 0x40;
            o->base.unk4 = 0;
            o->base.unk5 = 0;
            o->base.unk6 = 0;
            o->base.x_pos.val =
                *(s32*)(parent + 8) + ((random_byte() & 3) << 16);
            o->base.y_pos.val =
                *(s32*)(parent + 0xC) + ((random_byte() & 3) << 16);
            b = *src++;
            o->ext.class4_main_8.unk54 = parent;
            o->ext.class4_main_8.unk58 = b;
        }
        n--;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800478F0.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_8004D5D4(u8 count, u8* src, void* parent, u16 kind, s32 arg4,
                   s32 arg5) {
    Class4Obj* obj;
    s32 t;

    while (count != 0) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = 0x41;
            obj->base.id = 3;
            obj->base.unk2 = 1;
            obj->ext.class4_main_8.unk15 = random_byte() & 0x40;
            obj->base.unk4 = 0;
            obj->base.unk5 = 0;
            obj->base.unk6 = 0;
            obj->base.x_pos.val =
                M2C_FIELD(parent, s32*, 0x8) + (random_byte() & 3) + arg4;
            obj->base.y_pos.val =
                M2C_FIELD(parent, s32*, 0xC) + (random_byte() & 3) + arg5;
            t = *src++;
            obj->ext.class4_main_8.unk54 = parent;
            obj->ext.class4_main_8.unk42 = kind;
            obj->ext.class4_main_8.unk58 = t;
            obj->ext.class4_main_8.unk3C = M2C_FIELD(parent, s32*, 0x3C);
            obj->ext.class4_main_8.unk30 = M2C_FIELD(parent, s32*, 0x30);
            obj->ext.class4_main_8.unk40 = M2C_FIELD(parent, u16*, 0x40);
        }
        count--;
    }
}
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80047A0C.c, AGPL-3.0 (THIRD_PARTY.md). */
#define NULL ((void*)0)

#define NULL ((void*)0)
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void spawn_debris_offset(u8 arg0, u8* arg1, MainObj* arg2, s32 arg3, s32 arg4) {
    s32 var_s1;
    u8* var_s2;
    u8 temp_v0_2;
    Class4Obj* temp_v0;

    var_s2 = arg1;
    var_s1 = arg0;
    if (var_s1 != 0) {
        do {
            temp_v0 = func_8002D27C();
            if (temp_v0 != NULL) {
                temp_v0->base.active = 0x41;
                temp_v0->base.id = 3;
                temp_v0->base.unk2 = 0;
                temp_v0->ext.class4_main_8.unk15 = (s8)(random_byte() & 0x40);
                temp_v0->base.unk4 = 0;
                temp_v0->base.unk5 = 0;
                temp_v0->base.unk6 = 0;
                temp_v0->base.x_pos.val =
                    (s32)(arg2->base.x_pos.val + (random_byte() & 3) + arg3);
                temp_v0->base.y_pos.val =
                    (s32)(arg2->base.y_pos.val + (random_byte() & 3) + arg4);
                temp_v0_2 = *var_s2;
                var_s2 += 1;
                temp_v0->ext.class4_main_8.unk54 = arg2;
                temp_v0->ext.class4_main_8.unk58 = temp_v0_2;
            }
            var_s1 = (var_s1 - 1) & 0xFF;
        } while (var_s1 != 0);
    }
}
