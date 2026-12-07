#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/version.h"
#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern u8 D_800AA9A8[];
extern u8 D_800C9588[];
extern void start_fade_out(s8 arg);
extern void func_800176B0(void);
extern void func_80013C04(s32);
extern void task_yield(s32);

#if VERSION < VER_US
extern void func_80013D94(u8);
#endif

void func_80013E14(void) {
    s8* p;
    s8* q;
    u8 i;

    start_fade_out(0x10);
    p = (s8*)&D_8009A420_as_s32;
    if (p[4] != 0) {
        do {
#if VERSION < VER_US
            func_80013D94(0);
#else
            ((u8**)&D_1F800000)[0x40] = D_800AA9A8 + D_1F800000 * 0xA000;
            ((u8**)&D_1F800000)[0x41] = D_800C9588 + D_1F800000 * 0x2000;
            func_800176B0();
            for (i = 0; i < 5; i++) {
                func_80013C04(i);
            }
#endif
            task_yield(1);
            q = (s8*)&D_8009A420_as_s32;
        } while (q[4] != 0);
    }
}
