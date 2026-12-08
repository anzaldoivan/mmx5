#include "types.h"
#include "mmx5/globals.h"

#define D_800EEBA0_ovl00 func_800F75D8_ovl09
#define func_8002D720 despawn_object
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F75F8_ovl09
#define func_8002D720 is_on_screen
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
