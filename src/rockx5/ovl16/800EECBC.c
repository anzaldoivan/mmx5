#include "include_asm.h"
#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "addr.h"

/* func_800EECBC_ovl16: hub match, decompdecomp workspace ec46f5c3a */

extern u32* D_80098118;
extern s16 D_800F1F48_ovl16[];
extern s16 D_800F1F64_ovl16[][2];
extern u8 D_800F1F98_ovl16[][8];
extern u8 D_800F209C_ovl16[];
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

extern s16 D_800D1C04;
extern s16 D_800F1F48_ovl16[];
extern s16 D_800F1F64_ovl16[][2];
extern u8 D_800F1F98_ovl16[][8];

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
