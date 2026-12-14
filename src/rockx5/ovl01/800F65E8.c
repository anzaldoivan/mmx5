#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl01.h"

#define D_8007BD4C D_800FD278_ovl01

#define func_800532E0 func_800F65E8_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl01/func_800F6624_ovl01.c"

void func_800F6678_ovl01(u8* p) {
    s32 v;

    switch (((s8*)p)[2]) {
    case 0x30:
        v = 4;
        break;
    case 0:
    case 0x40:
        v = 3;
        break;
    default:
        return;
    }
    p[5] = v;
    p[6] = 0;
}

#define D_8007BD4C D_800FD280_ovl01

#define func_800532E0 func_800F66C0_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F66FC_ovl01(u8* a0) {
    // !FAKE: register pin keeps the reloaded scratchpad pointer in v1
    register u8* p asm("$3");

    switch (D_1F80004C.bytes[0x86]) {
    case 0:
        *(s32*)(a0 + 0x24) = -0x8000;
        break;
    case 1:
        *(s32*)(a0 + 0x24) = -0x8000;
        break;
    case 2:
        *(s32*)(a0 + 0x24) = 0x8000;
        break;
    case 3:
        *(s32*)(a0 + 0x24) = 0x8000;
        break;
    }
    p = D_1F80004C.bytes;
    p[0x86] = (p[0x86] + 1) & 3;
    D_1F80004C.bytes[0x85] = 0x20;
    *(s32*)(a0 + 0x20) = 0;
    *(s32*)(a0 + 0x28) = 0;
    *(s32*)(a0 + 0x2C) = 0;
    a0[6]++;
}

extern void func_800F6C48_ovl01(u8* a0);

void func_800F67B0_ovl01(u8* a0) {
    move_object(a0);
    animate_object(a0);
    if (--D_1F80004C.bytes[0x85] == 0xFF) {
        if (--D_1F80004C.bytes[0x84] == 0xFF) {
            a0[5] = 3;
            func_800F6C48_ovl01(a0);
        }
        a0[6] = 0;
    }
}

#define D_8007BD4C D_800FD288_ovl01

#define func_800532E0 func_800F6840_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F67E4_ovl28 func_800F687C_ovl01
#include "shared/ovl28/func_800F67E4_ovl28.c"
#undef func_800F67E4_ovl28

extern void func_800F6C74_ovl01(u8* obj, s32 state);

void func_800F68B8_ovl01(u8* obj) {
    if (*(s8*)(obj + 0x45) != 0) {
        if (*(s8*)(obj + 3) != 0) {
            func_800F6C74_ovl01(obj, 0);
        }
        obj[5] = 4;
        obj[6] = 0;
        set_animation(obj, 0);
    } else {
        animate_object(obj);
    }
}

#define D_800EEC60_ovl00 func_800F6928_ovl01
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F6930_ovl01
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
