#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl29.h"

#define D_8007BD4C D_800F986C_ovl29

#define func_800532E0 func_800F2C44_ovl29
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F0F78_ovl11 func_800F3118_ovl29
// clang-format off
#define fortress_cannon_fire_double_shot_ovl11 fortress_cannon_fire_double_shot_ovl29
// clang-format on
#define func_800F0AE0_ovl11 func_800F2C80_ovl29
#define func_800F0BE8_ovl11 func_800F2D88_ovl29
#include "shared/ovl11/func_800F0AE0_ovl11.c"
#undef func_800F0AE0_ovl11
#undef func_800F0F78_ovl11
#undef fortress_cannon_fire_double_shot_ovl11
#undef func_800F0BE8_ovl11
