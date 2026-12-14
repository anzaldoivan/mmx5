#include "types.h"
#include "addr.h"

#define D_800EEC60_ovl00 func_80012FD4
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_80012FDC
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_80012FE4(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        ((TaskObj*)g_cur_task_slot)->f60[i] = 0;
    }
    for (i = 0; i < 16; i++) {
        *(g_cur_task_slot + i + 0x71) = 0;
    }
}
