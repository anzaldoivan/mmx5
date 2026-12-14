#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl11.h"
#include "mmx5/ovl29.h"

#define D_800F98E8_ovl11 D_800FA464_ovl29
#define D_800F98EC_ovl11 D_800FA468_ovl29
#define func_800F1210_ovl11 func_800F620C_ovl29
#define D_800F9918_ovl11 D_800FA494_ovl29
#define func_800F136C_ovl11 func_800F6368_ovl29
#define func_800F14AC_ovl11 func_800F64A8_ovl29
#include "shared/shots/func_800F1210_ovl11.c"
#undef func_800F1210_ovl11
#undef D_800F98E8_ovl11
#undef D_800F98EC_ovl11
#undef func_800F136C_ovl11
#undef D_800F9918_ovl11
#undef func_800F14AC_ovl11

#define D_800F4844_ovl05 D_800FA484_ovl29

#define func_800EEA80_ovl05 func_800F6610_ovl29
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
