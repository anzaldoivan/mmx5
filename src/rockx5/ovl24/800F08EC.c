#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/ovl24.h"

#define func_800F0820_ovl24 func_800F08EC_ovl24
#include "shared/ovl24/func_800F0820_ovl24.c"
#undef func_800F0820_ovl24

void func_800F0920_ovl24(u8* arg0) {
    if (g_fade_dir == 0) {
        arg0[1] = 10;
        arg0[2] = 0;
    }
}

#define D_800F5024_ovl24 D_800F50B0_ovl24

#define func_800EFFBC_ovl24 func_800F0944_ovl24
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

extern void func_8002002C(s32);
extern void start_fade_in(s32);
extern s16 func_8001FF18(void*, s32);

void func_800F0980_ovl24(Ovl24Obj* arg0) {
    func_8001E668();
    D_8009A427 = 1;
    func_8002002C(0);
    arg0->unk1F = 0;
    arg0->unk24 = 0;
    start_fade_in(8);
    arg0->unk8 = func_8001FF18(D_80070F5C, 1);
    arg0->unk2++;
}

extern void func_800211C4(void*, u32);
extern void start_fade_out(s8 arg);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800F09E8_ovl24(u8* arg0) {
    u8* p = D_8009A420;

    if (((signed char*)p)[4] == 0) {
        func_800211C4(p + 7, *(s16*)(arg0 + 8));
        if (D_800C9320.h & CONFIRM_MASK) {
            play_sound(0, 0x22, 0);
            start_fade_out(8);
            arg0[2]++;
        }
    }
}

void start_game_thread(void);
void close_current_game_thread(void);
void func_8002002C(s32);

void func_800F0A64_ovl24(u8* arg0) {
    u8* p = D_8009A420;

    if (((signed char*)p)[4] == 0) {
        if (p[7] == 0) {
            start_game_thread();
            close_current_game_thread();
        } else {
            arg0[1] = 5;
            arg0[2] = 2;
            func_8002002C(1);
        }
    }
}
#undef CONFIRM_MASK

extern void start_fade_out(s8 arg);

void func_800F0AD0_ovl24(u8* arg0) {
    s8 state = ((s8*)arg0)[2];

    if (state == 0) {
        start_fade_out(8);
        arg0[2]++;
    } else if (state == 1) {
        if (g_fade_dir == 0) {
            func_8001E668();
            arg0[2]++;
        }
    } else if (state == 2) {
        arg0[1] = 8;
        arg0[2] = 0;
    }
}
