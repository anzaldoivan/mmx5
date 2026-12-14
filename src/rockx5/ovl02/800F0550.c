#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl02.h"
#include "mmx5/ovl03.h"

#define D_800F95AC_ovl03 D_800F44E8_ovl02

#define bomb_bat_fly_off_start_ovl03 bomb_bat_fly_off_start_ovl02
#include "shared/ovl03/bomb_bat_fly_off_start_ovl03.c"
#undef bomb_bat_fly_off_start_ovl03
#undef D_800F95AC_ovl03

#define func_800EF574_ovl09 func_800F05AC_ovl02
#include "shared/ovl09/func_800EF574_ovl09.c"
#undef func_800EF574_ovl09
