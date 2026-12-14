#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80025F34.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/144A4.c:func_80023CE0, AGPL-3.0; proven shared with X6 by exact signature 6affe00825b4 (see THIRD_PARTY.md). */
extern int func_800276C4();
extern int copy_layout();
#define D_800D1C00_as_X4_EngineObj (*(X4_EngineObj*)&g_playthrough_state)

void func_80027238() {
    func_800276C4(0, D_800717FC[D_800D1C00_as_X4_EngineObj.stage]
                               [D_800D1C00_as_X4_EngineObj.substage]);
    copy_layout();
}
#undef D_800D1C00_as_X4_EngineObj

void func_80027288(void) {
    D_800D1F20[0] = 3;
    D_800D1F20[1] = 4;
    D_800D1F20[2] = 5;
    D_800D1F20[3] = 6;
}
