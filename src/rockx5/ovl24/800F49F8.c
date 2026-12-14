#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl24.h"

#define D_800EEBA0_ovl00 func_800F49F8_ovl24
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

void func_800F4A18_ovl24(void* arg0) {
    if (D_800D1C28_as_u8 == 0xFF) {
        M2C_FIELD(arg0, s8*, 4) = 2;
        M2C_FIELD(arg0, s8*, 3) = 0;
        return;
    }
    if ((M2C_FIELD(arg0, s8*, 6) == 0) &&
        ((s8)D_800D1C28_as_u8 >= (s32)M2C_FIELD(arg0, u8*, 0x54))) {
        M2C_FIELD(arg0, s8*, 3) = 1;
        M2C_FIELD(arg0, s8*, 6) = (s8)((u8)M2C_FIELD(arg0, s8*, 6) + 1);
    }
}
#undef M2C_FIELD
#undef D_800D1C28_as_u8

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

void func_800F4A70_ovl24(void* arg0) {
    if (D_800D1C28_as_u8 == 0x7F) {
        M2C_FIELD(arg0, s8*, 4) = 2;
        M2C_FIELD(arg0, s8*, 3) = 0;
        return;
    }
    if ((M2C_FIELD(arg0, s8*, 6) == 0) &&
        ((s8)D_800D1C28_as_u8 >= (s32)M2C_FIELD(arg0, u8*, 0x54))) {
        M2C_FIELD(arg0, s8*, 3) = 1;
        M2C_FIELD(arg0, s8*, 6) = (s8)((u8)M2C_FIELD(arg0, s8*, 6) + 1);
    }
}
#undef M2C_FIELD
#undef D_800D1C28_as_u8

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

void func_800F4AC8_ovl24(void* arg0) {
    if (D_800D1C28_as_u8 == 0x7F) {
        M2C_FIELD(arg0, s8*, 4) = 2;
        M2C_FIELD(arg0, s8*, 3) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s8*, 6) == 0) {
        if ((s8)D_800D1C28_as_u8 >= (s32)M2C_FIELD(arg0, u8*, 0x54)) {
            M2C_FIELD(arg0, s8*, 3) = 1;
            M2C_FIELD(arg0, s8*, 6) = (s8)((u8)M2C_FIELD(arg0, s8*, 6) + 1);
        }
    } else if (M2C_FIELD(arg0, s8*, 6) == 1) {
        M2C_FIELD(arg0, s8*, 3) = 1;
    }
}
#undef M2C_FIELD
#undef D_800D1C28_as_u8

#include "shared/ovl24/func_800F4B38_ovl24.c"

#define D_800F5A1C_ovl24 D_800F5A24_ovl24

#define func_800F4B38_ovl24 func_800F4BCC_ovl24
#include "shared/ovl24/func_800F4B38_ovl24.c"
#undef func_800F4B38_ovl24
#undef D_800F5A1C_ovl24

#define D_800F5A1C_ovl24 D_800F5A30_ovl24

#define func_800F4B38_ovl24 func_800F4C60_ovl24
#include "shared/ovl24/func_800F4B38_ovl24.c"
#undef func_800F4B38_ovl24
#undef D_800F5A1C_ovl24

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

void func_800F4CF4_ovl24(void* arg0) {
    if (D_800D1C28_as_u8 & 0x40) {
        M2C_FIELD(arg0, s8*, 4) = 2;
        M2C_FIELD(arg0, s8*, 3) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s8*, 6) == 0) {
        if ((s8)D_800D1C28_as_u8 >= (s32)M2C_FIELD(arg0, u8*, 0x54)) {
            M2C_FIELD(arg0, s8*, 3) = 1;
            M2C_FIELD(arg0, s8*, 6) = (s8)((u8)M2C_FIELD(arg0, s8*, 6) + 1);
        }
    }
}
#undef M2C_FIELD
#undef D_800D1C28_as_u8

void func_800F4D50_ovl24(u8* arg0, s16 arg1, s16 arg2, u8 arg3) {
    Class4Obj* p = func_8002D27C();

    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x2D;
        p->base.unk2 = arg3;
        p->ext.class4_ovl24_2.unk54 = arg0[0x54];
        p->ext.class4_ovl24_2.unk55 = 0;
        p->base.x_pos.i.hi = arg1;
        p->base.y_pos.i.hi = arg2;
    }
}

void func_800F4DD0_ovl24(u8* obj, s16 x, s16 y, u8 kind, u8 arg4) {
    Class4Obj* p = func_8002D27C();

    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x2D;
        p->base.unk2 = kind;
        p->ext.class4_ovl24_2.unk54 = obj[0x54];
        p->ext.class4_ovl24_2.unk55 = 0;
        p->ext.class4_ovl24_2.unk56 = arg4;
        p->base.x_pos.i.hi = x;
        p->base.y_pos.i.hi = y;
    }
}
