#include "types.h"
#include "mmx5/globals.h"

extern u8 D_800D1F3C;
extern signed char g_fade_dir;

void func_800FAC64_ovl54(u8* arg0) {
    s32 i;
    u8* p;

    if (D_800D1F3C == 0 && g_fade_dir == 0) {
        func_8001E668();
        background_objects.u[0x3] = 0;
        background_objects.u[0x57] = 0;
        background_objects.u[0xAB] = 0;
        func_8002C50C();
        i = 15;
        p = arg0 + 0x35;
        for (; i >= 0; i--) {
            *p-- = 0;
        }
        arg0[0xC] = 0x12;
        arg0[0xD] = 0;
        g_playthrough_state.u[0x27] = 0;
        arg0[0] = 0xB;
        arg0[1] = 0;
        arg0[2] = 0;
        arg0[3] = 0;
    }
}
