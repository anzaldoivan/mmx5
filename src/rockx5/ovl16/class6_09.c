#include "types.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl16.h"

#define D_800F4844_ovl05 D_800F1EF8_ovl16

#define func_800EEA80_ovl05 func_800EEF38_ovl16
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800F1F3C_ovl16

#define func_800EEA80_ovl05 func_800EEF74_ovl16
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800F20A8_ovl16

#define func_800EEA80_ovl05 func_800EEFB0_ovl16
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
