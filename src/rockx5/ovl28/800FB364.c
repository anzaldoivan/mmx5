#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl08.h"
#include "mmx5/ovl28.h"

#define D_800F3B44_ovl08 D_800FE804_ovl28
#define D_800F3B48_ovl08 D_800FE808_ovl28
#define func_800EF6C8_ovl08 func_800FB364_ovl28
#define func_800EF780_ovl08 func_800FB41C_ovl28
#include "shared/ovl08/func_800EF6C8_ovl08.c"
#undef func_800EF6C8_ovl08
#undef D_800F3B44_ovl08
#undef D_800F3B48_ovl08
#undef func_800EF780_ovl08

#define D_800EEBA0_ovl00 func_800FB4F4_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl28.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

/* Adapted from mmx6 @c1c892d src/shared/rock_02/func_800ECA60.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800FB514_ovl28(void* self) {
    void* parent;

    M2C_FIELD(self, s8*, 3) = 1;
    M2C_FIELD(self, void**, 0x68) = D_800FE820_ovl28;
    M2C_FIELD(self, void**, 0x54) = D_800FE818_ovl28;
    M2C_FIELD(self, void**, 0x50) = D_800FE818_ovl28;
    M2C_FIELD(self, s32*, 0x28) = 0;
    M2C_FIELD(self, s32*, 0x2C) = 0;
    M2C_FIELD(self, s8*, 0x67) = 0;
    M2C_FIELD(self, s8*, 0x16) = 1;
    M2C_FIELD(self, void**, 0x58) = D_80074DA0;
    M2C_FIELD(self, u8*, 4)++;
    parent = M2C_FIELD(self, void**, 0x7C);
    M2C_FIELD(self, u16*, 0x40) = M2C_FIELD(parent, u16*, 0x40);
    M2C_FIELD(self, u16*, 0x42) = M2C_FIELD(parent, u16*, 0x42) & 0x7FFF;
    M2C_FIELD(self, s32*, 0x30) = M2C_FIELD(parent, s32*, 0x30);
    M2C_FIELD(self, s32*, 0x3C) = M2C_FIELD(parent, s32*, 0x3C);
    M2C_FIELD(self, u8*, 0x15) = M2C_FIELD(parent, u8*, 0x15);
    M2C_FIELD(self, u8*, 0x14) = M2C_FIELD(parent, u8*, 0x14);
    M2C_FIELD(self, s8*, 0x60) = 3;
    M2C_FIELD(self, s8*, 0x5C) = 1;
    M2C_FIELD(self, s32*, 0x20) *= 2;
    M2C_FIELD(self, s32*, 0x24) *= 2;
    switch (M2C_FIELD(self, s8*, 2) & 0xFE) {
    case 2:
    case 4:
    case 6:
        M2C_FIELD(self, s16*, 0xA) += D_800FE824_ovl28[6];
        M2C_FIELD(self, s16*, 0xE) += D_800FE824_ovl28[7];
        break;
    case 10:
    case 12:
    case 14:
        M2C_FIELD(self, s16*, 0xA) += D_800FE824_ovl28[4];
        M2C_FIELD(self, s16*, 0xE) += D_800FE824_ovl28[5];
        break;
    case 8:
        M2C_FIELD(self, s16*, 0xA) += D_800FE824_ovl28[8];
        M2C_FIELD(self, s16*, 0xE) += D_800FE824_ovl28[9];
        break;
    case 18:
    case 20:
    case 22:
        M2C_FIELD(self, s16*, 0xA) += D_800FE824_ovl28[12];
        M2C_FIELD(self, s16*, 0xE) += D_800FE824_ovl28[13];
        break;
    case 26:
    case 28:
    case 30:
        M2C_FIELD(self, s16*, 0xA) += D_800FE824_ovl28[14];
        M2C_FIELD(self, s16*, 0xE) += D_800FE824_ovl28[15];
        break;
    case 24:
        M2C_FIELD(self, s16*, 0xA) += D_800FE824_ovl28[10];
        M2C_FIELD(self, s16*, 0xE) += D_800FE824_ovl28[11];
        break;
    default:
        if (M2C_FIELD(self, u8*, 0x15) & 0x40) {
            M2C_FIELD(self, s16*, 0xA) += D_800FE824_ovl28[2];
            M2C_FIELD(self, s16*, 0xE) += D_800FE824_ovl28[3];
        } else {
            M2C_FIELD(self, s16*, 0xA) += D_800FE824_ovl28[0];
            M2C_FIELD(self, s16*, 0xE) += D_800FE824_ovl28[1];
        }
        break;
    }
    set_animation(self, 6);
}
