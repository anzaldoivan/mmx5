#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl11.h"
#include "mmx5/ovl29.h"

#define fortress_cannon_check_fall_ovl11 fortress_cannon_check_fall_ovl29
#include "shared/shots/fortress_cannon_check_fall_ovl11.c"
#undef fortress_cannon_check_fall_ovl11

#define D_800F976C_ovl11 D_800F970C_ovl29
#define D_800F9854_ovl11 D_800F97F4_ovl29
#define func_800F0F78_ovl11 func_800F3118_ovl29
#define fortress_cannon_fire_volley_ovl11 fortress_cannon_fire_volley_ovl29
// clang-format off
#define fortress_cannon_fire_double_shot_ovl11 fortress_cannon_fire_double_shot_ovl29
// clang-format on
#include "shared/shots/func_800F0F78_ovl11.c"
#undef func_800F0F78_ovl11
#undef D_800F976C_ovl11
#undef fortress_cannon_fire_volley_ovl11
#undef fortress_cannon_fire_double_shot_ovl11
