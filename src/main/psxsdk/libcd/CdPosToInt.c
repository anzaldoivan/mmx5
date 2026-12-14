/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_sys.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/cd.h"

s32 CdPosToInt(CdlLOC* p) {
    return (btoi(p->minute) * 60 + btoi(p->second)) * 75 + btoi(p->sector) -
           150;
}
