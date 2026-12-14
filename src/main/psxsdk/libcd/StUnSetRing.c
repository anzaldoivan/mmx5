/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_c_003.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/psxsdk.h"

void func_8006CC88(void* p);
void func_8006CC68(s32 v);
s32 EnterCriticalSection(void);
s32 ExitCriticalSection(void);

void StUnSetRing(void) {
    EnterCriticalSection();
    if (D_8007FBE8 == 1) {
        func_8006CC88(0);
        func_8006CC68(0);
    } else {
        CdDataCallback(0);
        CdReadyCallback(0);
    }
    *D_8007FB00 = 0;
    *D_8007FB0C = 0;
    ExitCriticalSection();
}
