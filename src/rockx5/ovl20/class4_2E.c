#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl20.h"

void func_800F4D20_ovl20(Class4Obj* a0) {
    D_800F5A90_ovl20[(s8)a0->base.unk4](a0);
    if ((s8)(*(u8*)&a0->base.unk2) >= 8 && D_800D1C30.s != 0) {
        ZeroObjectState(a0);
    }
}

#define D_800EEBA0_ovl00 func_800F4D90_ovl20
#define func_8002D720 is_on_screen
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F4DB0_ovl20
#define func_8002D720 is_on_screen
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F4DD0_ovl20
#define func_8002D720 is_on_screen
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F4DF0_ovl20
#define func_8002D720 is_on_screen
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
