#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/ovl01.h"

#define D_8007BD4C D_800FCD64_ovl01

#define func_800532E0 func_800F5090_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F3668_ovl00 func_800F50CC_ovl01
#define func_800F36B4_ovl00 func_800F5118_ovl01
#define func_800F36FC_ovl00 func_800F5160_ovl01
#include "shared/ovl00/func_800F3668_ovl00.c"
#undef func_800F3668_ovl00
#undef func_800F36B4_ovl00
#undef func_800F36FC_ovl00

#define D_8007BD4C D_800FCD70_ovl01

#define func_800532E0 func_800F51A8_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F3780_ovl00 func_800F51E4_ovl01
#include "shared/class4/func_800F3780_ovl00.c"
#undef func_800F3780_ovl00

#define D_800EEBA0_ovl00 func_800F521C_ovl01
#define func_8002D720 apply_object_motion
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
