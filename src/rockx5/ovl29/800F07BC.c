#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/ovl18.h"
#include "mmx5/ovl29.h"

#define D_800F75FC_ovl18 D_800F93C8_ovl29

#define animate_object func_8002FB58
#define is_on_screen func_800F0938_ovl29

#define func_800EF750_ovl18 func_800F07BC_ovl29
#include "shared/ovl18/func_800EF750_ovl18.c"
#undef func_800EF750_ovl18
#undef D_800F75FC_ovl18
#undef animate_object
#undef is_on_screen

#include "shared/ovl29/func_800F0810_ovl29.c"

#define func_800EFCD8_ovl03 func_800F0978_ovl29
#include "shared/ovl03/func_800EFCD8_ovl03.c"
#undef func_800EFCD8_ovl03
