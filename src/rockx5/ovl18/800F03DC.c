#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

#define func_800EF400_ovl29 func_800F03DC_ovl18
#include "shared/ovl29/func_800EF400_ovl29.c"
#undef func_800EF400_ovl29

#define despawn_object despawn_placement_object

#define func_800EF400_ovl29 func_800F042C_ovl18
#include "shared/ovl29/func_800EF400_ovl29.c"
#undef func_800EF400_ovl29
