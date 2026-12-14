#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl04.h"

void func_800F5494_ovl04(u8* arg0) {
    PlayerObj* g = &g_Player;

    if ((s8)g->unkF3 == 0) {
        D_80101BD0_ovl04[((signed char*)arg0)[6]](arg0);
    } else if ((u8)(g->armor - 2) >= 2) {
        D_80101BD0_ovl04[((signed char*)arg0)[6]](arg0);
    }
}
