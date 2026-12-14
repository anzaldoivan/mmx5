#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/object.h"
#include "mmx5/ovl30.h"
#include "mmx5/ovl03.h"

void func_800FB570_ovl30(u8* p) {
    p[3] = 1;
    p[0x16] = 1;
    *(s32*)(p + 0x2C) = 0x5000;
    p[0x47] = p[0x54];
    *(s32*)(p + 0x20) = D_800FDD84_ovl30[random_byte() & 7];
    *(s32*)(p + 0x24) = D_800FDDA4_ovl30[random_byte() & 7];
    p[4]++;
    ((s32(*)())is_on_screen)(p);
    switch ((s8)p[2]) {
    case 1:
        *(s32*)(p + 0x24) = 0x60000;
        *(s32*)(p + 0x2C) = 0x4000;
        *(s32*)(p + 0x20) /= 2;
        *(s32*)(p + 0xC) += 0x200000;
        break;
    case 2:
        *(s32*)(p + 0x28) = 0;
        *(s32*)(p + 0x2C) = 0;
        *(s32*)(p + 0x20) *= 2;
        *(s32*)(p + 0xC) += 0x400000;
        break;
    case 3:
        *(s32*)(p + 0x24) = 0x60000;
        *(s32*)(p + 0xC) -= 0x100000;
        break;
    case 4:
        *(s32*)(p + 0x28) = 0;
        *(s32*)(p + 0x2C) = 0;
        *(s32*)(p + 0x20) *= 2;
        if (random_byte() & 1) {
            *(s32*)(p + 0x24) = -*(s32*)(p + 0x24);
        }
        if (random_byte() & 3) {
            *(s32*)(p + 0x20) *= 2;
        }
        break;
    case 5:
        *(s32*)(p + 0x20) /= 4;
        *(s32*)(p + 0x8) -= 0x400000;
        *(s32*)(p + 0xC) -= 0x400000;
        break;
    case 6:
        *(s32*)(p + 0x20) /= 4;
        *(s32*)(p + 0x8) += 0x400000;
        *(s32*)(p + 0xC) -= 0x400000;
        break;
    case 10:
        *(s32*)(p + 0x20) = 0;
        *(s32*)(p + 0x24) = 0;
        *(s32*)(p + 0x28) = 0;
        *(s32*)(p + 0x2C) = 0;
        p[0x16] = 6;
        p[0x54] = 0;
        p[0x55] = 0;
        p[3] = 0;
        break;
    }
}

#define func_800F9B6C_ovl01 func_800FB7A4_ovl30
#include "shared/mains/func_800F9B6C_ovl01.c"
#undef func_800F9B6C_ovl01

#define D_800F9570_ovl03 D_800FDCA0_ovl30

#define func_800EECC0_ovl03 func_800FB8EC_ovl30
#include "shared/mains/func_800EECC0_ovl03.c"
#undef func_800EECC0_ovl03
