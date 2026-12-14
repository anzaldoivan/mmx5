#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/ovl27.h"

#define func_800F017C_ovl29 func_800F20B4_ovl27
#define func_800F0978_ovl29 func_800F28B0_ovl27
#define func_800F0424_ovl29 func_800F235C_ovl27
#define jump_shooter_fire_ready_ovl29 jump_shooter_fire_ready_ovl27
#define func_800F04D0_ovl29 func_800F2408_ovl27
#include "shared/ovl29/func_800F0424_ovl29.c"
#undef func_800F0424_ovl29
#undef func_800F017C_ovl29
#undef func_800F0978_ovl29
#undef jump_shooter_fire_ready_ovl29
#undef func_800F04D0_ovl29

#define D_8007BD4C D_800FCEB0_ovl27

#define func_800532E0 func_800F24A4_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F0978_ovl29 func_800F28B0_ovl27

#define func_800F05A8_ovl29 func_800F24E0_ovl27
#include "shared/ovl29/func_800F05A8_ovl29.c"
#undef func_800F05A8_ovl29
#undef func_800F0978_ovl29

#define D_8007BD4C D_800FCEB8_ovl27

#define func_800532E0 func_800F253C_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
