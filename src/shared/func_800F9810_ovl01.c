#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

extern s32 func_80044DE0();
extern void func_800FB348_ovl01(u8* obj);
extern u8 D_800FD578_ovl01[];
extern u8 D_80075C00[];

void func_800F9810_ovl01(u8* obj) {
    u8* h;
    u8* k;
    u8* g;
    u8* d;
    u8* e;

    if (func_80044DE0() == 0) {
        d = g_playthrough_state.u;
        if ((s8)d[0xC] != 0xC) {
            h = background_objects.u;
            *(s16*)(h + 0x26) = 0x24D0;
        } else {
            k = background_objects.u;
            *(s16*)(k + 0x26) = 0x1D0;
        }
        g = background_objects.u;
        g[0x48] = 2;
        if (*(s16*)(obj + 0x7C) != 0) {
            *(s16*)(obj + 0x7C) -= 1;
            return;
        }
        if (--*(s16*)(obj + 0x7E) == 0) {
            play_sound(0, 0xE, 0);
            *(s16*)(obj + 0x7E) = 3;
        }
        e = g_playthrough_state.u;
        if ((s8)++obj[0x5C] == (s8)e[0xA2]) {
            g[0x48] = 8;
            obj[0x95] = 1;
            obj[0x89] = 0;
            *(u8**)(obj + 0x54) = D_800FD578_ovl01;
            *(u8**)(obj + 0x58) = D_80075C00;
            func_800FB348_ovl01(obj);
            obj[5] = 3;
            obj[6] = 0;
            func_8003D2C4();
        }
    }
}
