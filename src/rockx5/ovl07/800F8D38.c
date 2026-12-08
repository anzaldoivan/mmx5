#include "types.h"
#include "mmx5/globals.h"

#define D_800EEBA0_ovl00 func_800F8D38_ovl07
#define func_8002D720 despawn_object
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F8D58_ovl07
#include "shared/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
