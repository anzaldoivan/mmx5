#include "types.h"
#include "mmx5/object.h"
#include "include_asm.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "addr.h"
#include "mmx5/ovl16.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_12/func_800E9884.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void* func_8002D59C(void*, s32);

void func_800EE994_ovl16(void* arg0) {
    void* child;
    s32 idx;

    M2C_FIELD(arg0, s8*, 0x37) = -1;
    M2C_FIELD(arg0, s8*, 0x3) = 1;
    M2C_FIELD(arg0, s32*, 0x8) = 0;
    M2C_FIELD(arg0, s32*, 0xC) = 0;
    M2C_FIELD(arg0, u8*, 0x4)++;
    idx = M2C_FIELD(arg0, s8*, 0x2);
    M2C_FIELD(arg0, u16*, 0x16) = D_800F1E64_ovl16[idx][0];
    M2C_FIELD(arg0, u16*, 0x1A) = D_800F1E64_ovl16[idx][1];
    M2C_FIELD(arg0, u16*, 0x1E) = D_800F1E64_ovl16[idx][2];
    M2C_FIELD(arg0, u16*, 0x22) = D_800F1E64_ovl16[idx][3];
    M2C_FIELD(arg0, u16*, 0x26) = D_800F1E64_ovl16[idx][4];
    M2C_FIELD(arg0, u16*, 0x2A) = D_800F1E64_ovl16[idx][5];
    M2C_FIELD(arg0, u16*, 0x2E) = D_800F1E64_ovl16[idx][6];
    M2C_FIELD(arg0, u16*, 0x32) = D_800F1E64_ovl16[idx][7];
    switch (idx) {
    case 0:
        child = func_8002D59C(arg0, 0);
        if (child != 0) {
            M2C_FIELD(child, u8*, 0x0) = 1;
            M2C_FIELD(child, u8*, 0x1) = 9;
            M2C_FIELD(child, u8*, 0x36) = M2C_FIELD(arg0, u8*, 0x36);
            M2C_FIELD(child, u8*, 0x2) = 4;
            M2C_FIELD(child, u16*, 0x34) = M2C_FIELD(arg0, u16*, 0x34);
            M2C_FIELD(child, s32*, 0x38) = M2C_FIELD(arg0, s32*, 0x38);
        }
    case 4:
        M2C_FIELD(arg0, s32*, 0x40) = 0xA00000 / M2C_FIELD(arg0, s32*, 0x38);
        M2C_FIELD(arg0, u8*, 0x5) = 0;
        break;
    case 1:
        child = func_8002D59C(arg0, 0);
        if (child != 0) {
            M2C_FIELD(child, u8*, 0x0) = 1;
            M2C_FIELD(child, u8*, 0x1) = 9;
            M2C_FIELD(child, u8*, 0x36) = M2C_FIELD(arg0, u8*, 0x36);
            M2C_FIELD(child, u8*, 0x2) = 5;
            M2C_FIELD(child, s32*, 0x38) = M2C_FIELD(arg0, s32*, 0x38);
            M2C_FIELD(child, u16*, 0x34) = M2C_FIELD(arg0, u16*, 0x34);
        }
    case 5:
        M2C_FIELD(arg0, s32*, 0x44) = 0x400000 / M2C_FIELD(arg0, s32*, 0x38);
        M2C_FIELD(arg0, u8*, 0x5) = 1;
        break;
    case 2:
    case 6:
        M2C_FIELD(arg0, s32*, 0x40) = 0x1400000 / M2C_FIELD(arg0, s32*, 0x38);
        M2C_FIELD(arg0, u8*, 0x5) = 2;
        break;
    case 3:
    case 7:
        M2C_FIELD(arg0, s32*, 0x44) = 0x800000 / M2C_FIELD(arg0, s32*, 0x38);
        M2C_FIELD(arg0, u8*, 0x5) = 3;
        break;
    }
}
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/rock_12/func_800E9A98.c, AGPL-3.0 (THIRD_PARTY.md). */

#define F(p, T, o) (*(T*)((u8*)(p) + (o)))

void func_800EEBA8_ovl16(void* arg0) {
    struct X4_QuadObj* child;
    s32 idx;

    F(arg0, s8, 0x37) = -1;
    F(arg0, u8, 0x3) = 1;
    F(arg0, s32, 0x8) = 0;
    F(arg0, s32, 0xC) = 0;
    F(arg0, u8, 0x4)++;
    if (F(arg0, s8, 0x2) == 0) {
        child = alloc_class6_slot();
        F(arg0, void*, 0x38) = child;
        if (child != 0) {
            F(child, u8, 0x0) = 1;
            F(F(arg0, void*, 0x38), u8, 0x1) = 0xA;
            F(F(arg0, void*, 0x38), u8, 0x36) = F(arg0, u8, 0x36);
            F(F(arg0, void*, 0x38), u8, 0x2) = 1;
        }
    }
    idx = F(arg0, s8, 0x2);
    F(arg0, u16, 0x16) = D_800F1F04_ovl16[idx][0];
    F(arg0, u16, 0x1A) = D_800F1F04_ovl16[idx][1];
    F(arg0, u16, 0x1E) = D_800F1F04_ovl16[idx][2];
    F(arg0, u16, 0x22) = D_800F1F04_ovl16[idx][3];
    F(arg0, u16, 0x26) = D_800F1F04_ovl16[idx][4];
    F(arg0, u16, 0x2A) = D_800F1F04_ovl16[idx][5];
    F(arg0, u16, 0x2E) = D_800F1F04_ovl16[idx][6];
    F(arg0, u16, 0x32) = D_800F1F04_ovl16[idx][7];
    F(arg0, u16, 0x34) = D_800F1F34_ovl16[idx];
}
#undef F

/* func_800EECBC_ovl16: hub match, decompdecomp workspace ec46f5c3a */

void func_800EECBC_ovl16(u8* arg0) {
    s8 st;
    s32 i;
    u32* g;

    g = D_80098118;
    st = *(s8*)(arg0 + 2);
    *(s16*)(arg0 + 0x42) = 0x7800;
    *(s16*)(arg0 + 0x40) = g[0] >> 7;
    *(s32*)(arg0 + 0x3C) = (s32)D_1F800020.s32s + D_1F800020.s32s[0];
    *(u8**)(arg0 + 0x30) = D_800F209C_ovl16;
    *(s8*)(arg0 + 0x14) = -1;
    arg0[3] = 1;
    if (st == 0) {
        set_animation(arg0, 0);
        play_sound(2, 0x49, 0);
    } else if (st == 1) {
        set_animation(arg0, 1);
        play_sound(2, 0x4A, 0);
        i = *(s8*)(arg0 + 0x54);
        func_80028B18(D_800F1F48_ovl16[i], D_800F1F64_ovl16[i][0],
                      D_800F1F64_ovl16[i][1], D_800F1F98_ovl16[i]);
        background_objects.u[D_800F1F48_ovl16[i] * 0x54 + 0x4C] = st;
    } else {
        set_animation(arg0, 2);
        play_sound(2, 0x49, 0);
    }
    arg0[4]++;
}

void func_800EEE20_ovl16(u8* arg0) {
    s16* p;
    s32 i;

    animate_object(arg0);
    if (*(s8*)(arg0 + 0x46) == 0) {
        if (*(s8*)(arg0 + 2) == 0) {
            i = *(s8*)(arg0 + 0x54);
            p = &D_800F1F48_ovl16[i];
            func_80028B18(*p, D_800F1F64_ovl16[i][0], D_800F1F64_ovl16[i][1],
                          D_800F1F98_ovl16[i]);
            background_objects.u[*p * 0x54 + 0x4C] = 1;
            arg0[3] = 0;
        }
        D_800D1C04 = 0;
        arg0[4]++;
    }
}
