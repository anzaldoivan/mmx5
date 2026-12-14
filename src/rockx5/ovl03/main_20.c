#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

#include "shared/mains/func_800EEB64_ovl03.c"

#include "shared/mains/func_800EECC0_ovl03.c"

#include "shared/mains/func_800EED0C_ovl03.c"

#define D_800EEBA0_ovl00 func_800EEDF8_ovl03
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800EEE18_ovl03
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
