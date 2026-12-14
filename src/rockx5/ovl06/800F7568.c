#include "types.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl06.h"

#define D_800F959C_ovl03 D_800FF040_ovl06
#define D_800F95B4_ovl03 D_800FF058_ovl06
#define func_800EF8D8_ovl03 func_800F7568_ovl06
#define bomb_bat_dive_wait_ovl03 bomb_bat_dive_wait_ovl06
#include "shared/ovl03/func_800EF8D8_ovl03.c"
#undef func_800EF8D8_ovl03
#undef D_800F959C_ovl03
#undef D_800F95B4_ovl03
#undef bomb_bat_dive_wait_ovl03
