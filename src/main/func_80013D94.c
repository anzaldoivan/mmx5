#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/version.h"

extern u8 D_800AA9A8[];
extern u8 D_800C9588[];
extern u8 D_8007029C[];
extern void func_800176B0(void);
extern void func_80013C04(s32);

#if VERSION < VER_US
extern u8 D_jp_80071774[];
#define FUNC_80013D94_ARG u8 arg
#define FUNC_80013D94_LOOP_MAX 3
#define STATE_POINTER_INIT(p) p = g_playthrough_state.s
#else
#define FUNC_80013D94_ARG void
#define FUNC_80013D94_LOOP_MAX 5
#define STATE_POINTER_INIT(p)
#endif

void func_80013D94(FUNC_80013D94_ARG) {
    u8 i;
    s8* p;
    s8 idx;
    u8* q;
    u8* tab;

    ((u8**)&D_1F800000)[0x40] = D_800AA9A8 + D_1F800000 * 0xA000;
    ((u8**)&D_1F800000)[0x41] = D_800C9588 + D_1F800000 * 0x2000;
    STATE_POINTER_INIT(p);
    func_800176B0();
    for (i = 0; i < FUNC_80013D94_LOOP_MAX; i++) {
        func_80013C04(i);
    }
#if VERSION < VER_US
    if (arg != 0) {
        func_80013C04(p[0x44] != 0 ? 4 : 3);
        func_80013C04(5);
        q = D_8007029C;
        tab = D_jp_80071774;
        idx = p[0xC] == 0xC ? 0xB : p[0xC];
        q[0x34] = tab[idx];
        func_80013C04(6);
        if (p[0xC] < 9) {
            func_80013C04(p[0xD] != 0 ? 8 : 7);
        }
    }
#endif
}
