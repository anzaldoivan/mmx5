#include "types.h"
#include "mmx5/globals.h"

extern s8 D_8009A250;

void func_800EEBC0_ovl00(u8* arg0) {
    D_8009A250 = 6;
    arg0[6]++;
}

extern s8 g_checkpoint;

void func_800EEBE0_ovl00(u8* arg0) {
    if (g_checkpoint == 1) {
        background_objects.u[0x58] = 2;
        *(s16*)(background_objects.u + 0x96) = 0;
        *(s16*)(background_objects.u + 0x94) = 0;
        arg0[6] = 0;
        arg0[5]++;
    }
}
