#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl00.h"

#include "shared/ovl00/D_800EEBA0_ovl00.c"

void func_800EEBC0_ovl00(u8* arg0) {
    D_8009A250 = 6;
    arg0[6]++;
}

void func_800EEBE0_ovl00(u8* arg0) {
    if (g_checkpoint == 1) {
        background_objects.u[0x58] = 2;
        *(s16*)(background_objects.u + 0x96) = 0;
        *(s16*)(background_objects.u + 0x94) = 0;
        arg0[6] = 0;
        arg0[5]++;
    }
}

#define D_8007BD4C D_800FA208_ovl00

#define func_800532E0 func_800EEC24_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
