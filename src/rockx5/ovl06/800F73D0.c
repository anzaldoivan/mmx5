#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

#define D_800F95AC_ovl03 D_800FF050_ovl06

#define bomb_bat_fly_off_start_ovl03 bomb_bat_fly_off_start_ovl06
#include "shared/bomb_bat_fly_off_start_ovl03.c"
#undef bomb_bat_fly_off_start_ovl03
#undef D_800F95AC_ovl03

#define func_800EF574_ovl09 func_800F742C_ovl06
#include "shared/func_800EF574_ovl09.c"
#undef func_800EF574_ovl09
