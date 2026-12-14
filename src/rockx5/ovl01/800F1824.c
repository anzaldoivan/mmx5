#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define func_800F09F0_ovl28 func_800F1090_ovl01
#define func_800F1184_ovl28 func_800F1824_ovl01
#define sentry_drone_spread_fire_ovl28 sentry_drone_spread_fire_ovl01
#define sentry_drone_spread_repeat_ovl28 sentry_drone_spread_repeat_ovl01
#define func_800F0B70_ovl28 func_800F1210_ovl01
#include "shared/ovl28/func_800F1184_ovl28.c"
#undef func_800F1184_ovl28
#undef func_800F09F0_ovl28
#undef sentry_drone_spread_fire_ovl28
#undef sentry_drone_spread_repeat_ovl28
#undef func_800F0B70_ovl28
