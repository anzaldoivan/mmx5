/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_c_004.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/psxsdk.h"
#include "mmx5/globals.h"

s32 CdPosToInt(CdlLOC* p);
void CdIntToPos(s32 pos, CdlLOC* loc);

void data_ready_callback(void) {
    u32* h = D_800EA990 + D_800EA978 * 8;

    *(u16*)h = 2;
    D_800ECD98 = *(CdlLOC*)&h[7];
    D_800ECD9C = h[2];
    D_800EA978 = D_800EA974;
    if (D_800ECDA8 != 0) {
        D_800ECDA8();
    }
    D_800EA96C = 0;
}

s32 StGetBackloc(CdlLOC* loc) {
    if (D_800ECDF0 != 0) {
        return -1;
    }
    CdIntToPos(CdPosToInt(&D_800ECD98) + 1, loc);
    return D_800ECD9C;
}
