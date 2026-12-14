/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_s_002.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/cd.h"

CdlLOC* CdIntToPos(s32 i, CdlLOC* p) {
    s32 min;
    s32 sec;
    s32 sector;

    i += 150;
    sec = i / 75;
    sector = i % 75;
    min = sec / 60;
    sec = sec % 60;
    p->sector = itob(sector);
    p->second = itob(sec);
    p->minute = itob(min);
    return p;
}
