#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/ovl08.h"

#include "shared/ovl08/func_800F085C_ovl08.c"

#define D_8007BD4C D_800F3D78_ovl08

#define func_800532E0 func_800F0B1C_ovl08
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl08/func_800F0B58_ovl08.c"
