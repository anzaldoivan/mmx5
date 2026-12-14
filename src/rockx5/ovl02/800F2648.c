#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

#define D_800EEBA0_ovl00 func_800F2648_ovl02
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F2668_ovl02
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl02/func_800F2688_ovl02.c"

#define D_800EEBA0_ovl00 func_800F2704_ovl02
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
