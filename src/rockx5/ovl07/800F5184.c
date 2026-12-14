#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"

#define D_8007BD4C D_80101274_ovl07

#define func_800532E0 func_800F5184_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F2760_ovl02 func_800F51C0_ovl07
#define func_800F27A8_ovl02 func_800F5208_ovl07
#include "shared/ovl02/func_800F2760_ovl02.c"
#undef func_800F2760_ovl02
#undef func_800F27A8_ovl02

#define D_8007BD4C D_8010127C_ovl07

#define func_800532E0 func_800F5274_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
