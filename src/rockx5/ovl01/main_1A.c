#include "types.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800FD534_ovl01

#define func_800EEA80_ovl05 func_800F8170_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800FD56C_ovl01

#define func_800EEA80_ovl05 func_800F81AC_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
