#include "types.h"
#include "mmx5/globals.h"

extern void func_80017D88(void);
extern void start_xa_bgm(s32, s32);
extern void func_8002C1C8(void);
extern void start_fade_in(s32);
extern s8 D_8009A426;
extern u8 D_80070EF4[];

void start_title_bgm(u8* a0) {
    u8* obj;
    u8 i;

    D_8009A426 = 0;
    func_80017D88();
    start_xa_bgm(0x14, 0x7F);
    func_8002C1C8();
    func_8002C50C();
    for (i = 0; i < 6; i++) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj[0] = 1;
            obj[1] = 0x13;
            obj[2] = D_80070EF4[i];
        }
    }
    start_fade_in(8);
    *(u16*)(a0 + 4) = 0;
    a0[1]++;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001DBAC.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

extern s8 g_fade_dir;

void func_8001EF0C(void* arg0) {
    if (g_fade_dir == 0) {
        M2C_FIELD(arg0, s8*, 0) = 3;
        M2C_FIELD(arg0, s8*, 1) = 0;
        M2C_FIELD(arg0, s8*, 2) = 0;
        M2C_FIELD(arg0, s8*, 3) = 0;
    }
}
