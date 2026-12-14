#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/ovl18.h"
#include "mmx5/ovl27.h"

#define D_800F75FC_ovl18 D_800FCEC4_ovl27

#define animate_object func_8002FB58
#define is_on_screen func_800F2870_ovl27

#define func_800EF750_ovl18 func_800F26F4_ovl27
#include "shared/ovl18/func_800EF750_ovl18.c"
#undef func_800EF750_ovl18
#undef D_800F75FC_ovl18
#undef animate_object
#undef is_on_screen

#define func_800F0810_ovl29 func_800F2748_ovl27
#define func_800F0854_ovl29 func_800F278C_ovl27
#define func_800F088C_ovl29 func_800F27C4_ovl27
#define func_800F08D8_ovl29 func_800F2810_ovl27
#define func_800F0938_ovl29 func_800F2870_ovl27
#include "shared/ovl29/func_800F0810_ovl29.c"
#undef func_800F0810_ovl29
#undef func_800F0854_ovl29
#undef func_800F088C_ovl29
#undef func_800F08D8_ovl29
#undef func_800F0938_ovl29

#define func_800EFCD8_ovl03 func_800F28B0_ovl27
#include "shared/ovl03/func_800EFCD8_ovl03.c"
#undef func_800EFCD8_ovl03
