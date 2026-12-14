#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl18.h"

#define spike_marl_patrol_begin_ovl29 spike_marl_patrol_begin_ovl18
#define func_800EF51C_ovl29 func_800F04F8_ovl18
#include "shared/ovl29/func_800EF4DC_ovl29.c"
#undef spike_marl_patrol_begin_ovl29
#undef func_800EF51C_ovl29

#define D_8007BD4C D_800F77F4_ovl18

#define func_800532E0 func_800F0568_ovl18
#include "shared/main/func_800532E0.c"
#undef func_800532E0
