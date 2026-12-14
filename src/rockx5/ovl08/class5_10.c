#include "types.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl08.h"

#define D_800F4844_ovl05 D_800F3E68_ovl08

#define func_800EEA80_ovl05 func_800F1CA0_ovl08
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800F3E98_ovl08

#define func_800EEA80_ovl05 func_800F1CDC_ovl08
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
