#include "types.h"
#include "mmx5/globals.h"

#define D_800EEBA0_ovl00 func_800F1708_ovl10
#define func_8002D720 despawn_object
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void func_8002D7A0();
#define D_800EEBA0_ovl00 func_800F1728_ovl10
#define func_8002D720 func_8002D7A0
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
