#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void func_8002002C(s32);
extern void start_fade_in(s32);
extern s16 func_8001FF18(void*, s32);
extern u8 D_8009A427;
extern u8 D_80070F5C[];

void func_800F0980_ovl24(Obj800F0980* arg0) {
    func_8001E668();
    D_8009A427 = 1;
    func_8002002C(0);
    arg0->unk1F = 0;
    arg0->unk24 = 0;
    start_fade_in(8);
    arg0->unk8 = func_8001FF18(D_80070F5C, 1);
    arg0->unk2++;
}

extern void func_800211C4(void*, s32);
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

void func_8001E6AC(void);
void func_80012EAC(void);
void func_8002002C(s32);

void func_800F0A64_ovl24(u8* arg0) {
    u8* p = D_8009A420;

    if (((signed char*)p)[4] == 0) {
        if (p[7] == 0) {
            func_8001E6AC();
            func_80012EAC();
        } else {
            arg0[1] = 5;
            arg0[2] = 2;
            func_8002002C(1);
        }
    }
}
