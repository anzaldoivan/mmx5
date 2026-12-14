#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

extern int despawn_placement_object();

#define func_800F0240_ovl01 func_800F02D8_ovl09
#include "shared/ovl01/func_800F0240_ovl01.c"
#undef func_800F0240_ovl01

#define wheel_charger_drop_ovl01 func_800F0318_ovl09
#define wheel_charger_wait_for_player_ovl01 wheel_charger_wait_for_player_ovl09
#include "shared/ovl01/func_800F0280_ovl01.c"
#undef wheel_charger_drop_ovl01
#undef wheel_charger_wait_for_player_ovl01
