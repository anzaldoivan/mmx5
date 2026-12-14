#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/ovl27.h"

#define D_8007BD4C D_800FDBF8_ovl27

#define func_800532E0 func_800FBAA0_ovl27
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl27.h"
#undef func_800532E0
#undef D_8007BD4C

extern void func_80012BF4(s32);

void func_800FBADC_ovl27(u8* arg0) {
    PlayerObj* p;

    if (((s8*)arg0)[2] == 0) {
        p = &g_Player;
        if ((u32)(p->armor - 2) < 2) {
            if ((s8)p->unkF3 == 0) {
                play_sound(2, 0x68, 0);
                func_80012BF4(7);
            }
            arg0[0x82] = p->unkF3;
        } else {
            play_sound(2, 0x68, 0);
            func_80012BF4(7);
        }
        *(s32*)(arg0 + 0x20) = 0x8000;
        *(s16*)(arg0 + 0x80) = 0x20;
    } else {
        *(s32*)(arg0 + 0x20) = -0x8000;
    }
    *(s32*)(arg0 + 0x24) = 0;
    arg0[6]++;
}

extern void stop_sound(u8, u8);

void func_800FBBA0_ovl27(u8* arg0) {
    if (((s8*)arg0)[2] == 0) {
        stop_sound(2, 0x68);
    }
    arg0[5] = 1;
    arg0[6] = 0;
}

void func_800FBBE4_ovl27(u8* a0) {
    u8* p = *(u8**)(a0 + 0x7C);

    if (!(p[0x8C] & 1)) {
        p[0x8A] = 2;
        a0[5] = 3;
        a0[6] = 0;
    } else {
        ((void (*)(u8*))D_800FDC04_ovl27[(s8)a0[6]])(a0);
    }
}

void func_800FBC50_ovl27(u8* arg0) {
    u8* p;

    p = *(u8**)(arg0 + 0x7C);
    if (p[0x8C] & 0xE) {
        p[0x89] = 1;
    } else {
        p[0x89] = 2;
    }
    arg0[6]++;
}

void func_800FBC88_ovl27(u8* arg0) {
    if ((*(u8**)(arg0 + 0x7C))[0x89] == 0) {
        arg0[5] = 2;
        arg0[6] = 0;
    }
}

#define D_8007BD4C D_800FDC0C_ovl27

#define func_800532E0 func_800FBCB0_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern void func_80012BF4(s32);

void func_800FBCEC_ovl27(u8* a0) {
    if (((s8*)a0)[6] == 0) {
        if (((s8*)a0)[2] == 0) {
            func_80012BF4(7);
            play_sound(2, 0x68, 0);
            *(s32*)(a0 + 0x20) = -0x8000;
            *(s16*)(a0 + 0x80) = 0x20;
        } else {
            *(s32*)(a0 + 0x20) = 0x8000;
        }
        *(s32*)(a0 + 0x24) = 0;
        a0[6]++;
    }
}

extern void func_80012BF4(s32);
extern void stop_sound(u8, u8);
extern void func_8002A600(s32, s32, s32);

void func_800FBD6C_ovl27(u8* a0) {
    s32 t;
    u8 b;

    move_object(a0);
    if (*(s8*)(a0 + 2) == 0) {
        if (*(s16*)(a0 + 0xA) < 0x1269) {
            stop_sound(2, 0x68);
            play_sound(2, 0x69, 0);
            b = a0[6];
            *(s16*)(a0 + 0xA) = 0x1268;
            a0[6] = b + 1;
            return;
        }
        t = *(u16*)(a0 + 0x80) - 1;
        *(u16*)(a0 + 0x80) = t;
        if ((t << 16) == 0) {
            func_80012BF4(7);
            *(u16*)(a0 + 0x80) = 0x20;
            func_8002A600(0x18, 1, 2);
        }
    } else if (*(s16*)(a0 + 0xA) >= 0x1418) {
        *(s16*)(a0 + 0xA) = 0x1418;
        a0[6]++;
    }
}

void func_800FBE4C_ovl27(u8* o) {
    (*(u8**)(o + 0x7C))[0x8A] = 1;
    o[5] = 0;
    o[6] = 0;
    o[4]++;
}

#define D_800EEC60_ovl00 func_800FBE70_ovl27
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800FBE78_ovl27(u8* a0) {
    u8* p = *(u8**)(a0 + 0x7C);

    if (*(s8*)(p + 4) == 2) {
        a0[4]++;
    }
    *(s16*)(a0 + 0xA) = *(s16*)(p + 0xA);
    *(s16*)(a0 + 0xE) = *(s16*)(p + 0xE);
}
