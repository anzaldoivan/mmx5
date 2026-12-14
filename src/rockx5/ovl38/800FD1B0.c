#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl38.h"

#define D_8007BD4C D_800FD9B0_ovl38

#define func_800532E0 func_800FD1B0_ovl38
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800FD1EC_ovl38(u8* a0) {
    a0[0x47] = (*(u8**)(a0 + 0x7C))[0x47];
    if (--*(s16*)(a0 + 0x88) == 0) {
        *(s16*)(a0 + 0x88) = 4;
        *(s32*)(a0 + 0x50) = 0;
        a0[6]++;
    }
}

void func_800FD230_ovl38(u8* p) {
    p[0x47] = (*(u8**)(p + 0x7C))[0x47];
    if (*(u16*)(p + 0x88) & 1) {
        p[3] = 1;
    } else {
        p[3] = 0;
    }
    if (--*(s16*)(p + 0x88) == 0) {
        p[3] = 0;
        p[4]++;
    }
}

void func_800FD290_ovl38(u8* obj) {
    s8 state;

    state = obj[2];
    obj[3] = 0;
    obj[0x16] = 4;
    switch (state) {
    case 0:
        obj[0x16] = 6;
        set_animation(obj, 2);
        *(s32*)(obj + 0x20) = 0x18000;
        obj[3] = 1;
        *(s32*)(obj + 0x24) = 0x28000;
        obj[0x15] = 0;
        *(s32*)(obj + 0x2C) = 0x1000;
        *(s32*)(obj + 0x28) = 0;
        obj[5] = 0;
        *(s16*)(obj + 0x54) = 0;
        ((s16*)obj)[5] -= 0x10;
        ((s16*)obj)[7] -= 0x20;
        break;
    case 1:
        set_animation(obj, 0x12);
        obj[5] = state;
        *(s16*)(obj + 0x54) = 0x78;
        break;
    case 2:
        set_animation(obj, 0x10);
        obj[5] = state;
        break;
    }
    obj[6] = 0;
    obj[4]++;
}

#define D_800FA214_ovl00 D_800FD9C4_ovl38

#define func_800EEB64_ovl00 func_800FD39C_ovl38
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
