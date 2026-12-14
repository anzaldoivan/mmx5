#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/ovl02.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl05.h"

#include "shared/mains/func_800EFE70_ovl02.c"

#include "shared/mains/func_800EFE90_ovl02.c"

#define D_800F959C_ovl03 D_800F44D8_ovl02
#define D_800F95A4_ovl03 D_800F44E0_ovl02
#define D_800F9624_ovl03 D_800F4560_ovl02
#define func_800EF094_ovl03 func_800EFEA4_ovl02
#define D_800F9644_ovl03 D_800F4580_ovl02
#define D_800F9658_ovl03 D_800F4594_ovl02
#define D_800F9660_ovl03 D_800F459C_ovl02
#define bomb_bat_drop_bomb_ovl03 bomb_bat_drop_bomb_ovl02
#define func_800EF220_ovl03 func_800F0030_ovl02
#include "shared/mains/func_800EF094_ovl03.c"
#undef func_800EF094_ovl03
#undef D_800F959C_ovl03
#undef D_800F95A4_ovl03
#undef D_800F9624_ovl03
#undef func_800EF220_ovl03
#undef D_800F9644_ovl03
#undef D_800F9658_ovl03
#undef D_800F9660_ovl03
#undef bomb_bat_drop_bomb_ovl03

#define D_800F4844_ovl05 D_800F4584_ovl02

#define func_800EEA80_ovl05 func_800F01EC_ovl02
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
