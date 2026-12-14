#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

#include "shared/main/func_800532E0.c"

void func_8005331C(u8* a0) {
    if (((s8*)a0)[0x45] == 2) {
        *(u8**)(a0 + 0x54) = D_8007BD24;
        *(u8**)(a0 + 0x50) = D_8007BD20;
    }
    if (((s8*)a0)[0x45] == 1) {
        if (((s8*)a0)[2] == 1) {
            a0[5] = 3;
        } else {
            a0[5] = 4;
        }
        a0[6] = 0;
    }
}

#define D_8007BD4C D_8007BD54

#define func_800532E0 func_80053378
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800533B4(u8* obj) {
    s8 state = ((s8*)obj)[2];

    if (state == 1) {
        obj[6] = state;
        return;
    }
    set_animation(obj, 1);
    obj[6] = 2;
}

#define D_800EEC60_ovl00 func_800533FC
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_80053404(u8* a0) {
    if (*(s8*)(a0 + 0x45) != 0) {
        if (a0[0x84] == 0) {
            a0[0x15] = 0;
        } else {
            a0[0x15] = 0x40;
        }
        a0[0x5] = 4;
        a0[0x6] = 0;
    }
}

void func_80053444(u8* obj) {
    s32 v = *(s32*)(obj + 0x80);
    s32 t = v;

    v--;
    *(s32*)(obj + 0x80) = v;
    if (t == 0) {
        set_animation(obj, 3);
        obj[4] = 2;
    } else {
        ((void (*)(u8*))D_8007BD60[*(s8*)(obj + 6)])(obj);
    }
}

void func_800534B4(u8* obj) {
    set_animation(obj, 2);
    if (obj[0x84] != 0) {
        *(s32*)(obj + 0x20) = 0x8000;
    } else {
        *(s32*)(obj + 0x20) = -0x8000;
    }
    obj[6]++;
}

#define func_800F27DC_ovl04 func_80053500
#include "shared/ovl04/func_800F27DC_ovl04.c"
#undef func_800F27DC_ovl04

#define D_800EEC60_ovl00 func_800535C0
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
