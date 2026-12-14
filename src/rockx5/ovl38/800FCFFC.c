#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl38.h"

#define D_800FA778_ovl09 D_800FD9A8_ovl38

#define func_800EF37C_ovl09 func_800FCFFC_ovl38
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef D_800FA778_ovl09

extern s32 rsin(s32);

void func_800FD044_ovl38(u8* p) {
    s32 t;

    p[3] = 1;
    if (p[0x15] == 0) {
        *(s32*)(p + 0x20) = -0x20000;
    } else {
        *(s32*)(p + 0x20) = 0x20000;
    }
    t = rsin(*(s16*)(p + 0x90)) << 4;
    if (*(s8*)(p + 2) == 0) {
        *(u16*)(p + 0x90) += 0x46;
    } else {
        *(u16*)(p + 0x90) -= 0x46;
    }
    *(u16*)(p + 0x90) &= 0xFFF;
    if (t != 0) {
        t <<= 5;
    }
    *(s32*)(p + 8) += *(s32*)(p + 0x20);
    *(s32*)(p + 0xC) = *(s32*)(p + 0x8C) - t;
    p[6]++;
}

extern s32 rsin(s32);

void func_800FD0F8_ovl38(u8* p) {
    s32 t;

    t = rsin(*(s16*)(p + 0x90)) << 4;
    if (*(s8*)(p + 2) == 0) {
        *(u16*)(p + 0x90) += 0x46;
    } else {
        *(u16*)(p + 0x90) -= 0x46;
    }
    *(u16*)(p + 0x90) &= 0xFFF;
    if (t != 0) {
        t <<= 5;
    }
    *(s32*)(p + 8) += *(s32*)(p + 0x20);
    *(s32*)(p + 0xC) = *(s32*)(p + 0x8C) - t;
}

#define func_800EF574_ovl09 func_800FD184_ovl38
#include "shared/ovl09/func_800EF574_ovl09.c"
#undef func_800EF574_ovl09
