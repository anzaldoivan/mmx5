#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/ovl07.h"

#define func_800F085C_ovl08 func_800F67F8_ovl07
#define dash_gunner_shoot_aim_ovl08 dash_gunner_shoot_aim_ovl07
#define func_800F0964_ovl08 func_800F6900_ovl07
#define func_800F09D8_ovl08 func_800F6974_ovl07
#define func_800F0A5C_ovl08 func_800F69F8_ovl07
#include "shared/ovl08/func_800F085C_ovl08.c"
#undef func_800F085C_ovl08
#undef dash_gunner_shoot_aim_ovl08
#undef func_800F0964_ovl08
#undef func_800F09D8_ovl08
#undef func_800F0A5C_ovl08

#define D_8007BD4C D_801014F0_ovl07

#define func_800532E0 func_800F6AB8_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F0B58_ovl08 func_800F6AF4_ovl07
#define func_800F0C30_ovl08 func_800F6BCC_ovl07
#define dash_gunner_dash_brake_ovl08 dash_gunner_dash_brake_ovl07
#define func_800F0D10_ovl08 func_800F6CAC_ovl07
#include "shared/ovl08/func_800F0B58_ovl08.c"
#undef func_800F0B58_ovl08
#undef func_800F0C30_ovl08
#undef dash_gunner_dash_brake_ovl08
#undef func_800F0D10_ovl08
