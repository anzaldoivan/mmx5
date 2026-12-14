#include "types.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl02.h"
#include "mmx5/ovl03.h"

#define D_800F959C_ovl03 D_800F44D8_ovl02
#define D_800F95B4_ovl03 D_800F44F0_ovl02
#define func_800EF8D8_ovl03 func_800F06E8_ovl02
#define bomb_bat_dive_wait_ovl03 bomb_bat_dive_wait_ovl02
#include "shared/ovl03/func_800EF8D8_ovl03.c"
#undef func_800EF8D8_ovl03
#undef D_800F959C_ovl03
#undef D_800F95B4_ovl03
#undef bomb_bat_dive_wait_ovl03
