#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl01.h"
#include "mmx5/graphics.h"

#define D_8007BD4C D_800FDAFC_ovl01

#define func_800532E0 func_800F9EAC_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl01/func_800F9EE8_ovl01.c"

#include "shared/ovl01/func_800F9F8C_ovl01.c"
