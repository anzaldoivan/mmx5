#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl26.h"

#define spike_marl_patrol_begin_ovl29 spike_marl_patrol_begin_ovl26
#define func_800EF51C_ovl29 func_800F0C84_ovl26
#include "shared/ovl29/func_800EF4DC_ovl29.c"
#undef spike_marl_patrol_begin_ovl29
#undef func_800EF51C_ovl29

#define D_8007BD4C D_800F9534_ovl26

#define func_800532E0 func_800F0CF4_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
