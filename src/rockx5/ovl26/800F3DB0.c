#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl26.h"

#define D_800FA214_ovl00 D_800FA100_ovl26

#define func_800EEB64_ovl00 func_800F3DB0_ovl26
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_800F3DEC_ovl26(u8* obj) {
    start_player_event(0x14, g_Player.facing);
    obj[5] = 1;
    *(s16*)(obj + 0x7C) = 0x7F;
    *(s16*)(obj + 0x7E) = 0x19;
    obj[0x61] = 0x19;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    func_8002D9EC(obj, 0x60, 0x60);
}

#define D_8007BD4C D_800FA10C_ovl26

#define func_800532E0 func_800F3E54_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
