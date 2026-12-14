#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

#include "shared/ovl29/func_800EF400_ovl29.c"

#define despawn_object despawn_placement_object

#define func_800EF400_ovl29 func_800EF450_ovl29
#include "shared/ovl29/func_800EF400_ovl29.c"
#undef func_800EF400_ovl29
