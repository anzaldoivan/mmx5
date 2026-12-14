#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl10.h"

#define D_800EFA68_ovl21 D_800FB468_ovl10

#define func_800EF26C_ovl21 func_800F001C_ovl10
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

#include "shared/mains/func_800F0068_ovl10.c"

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F019C_ovl10
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/mains/func_800F01BC_ovl10.c"

#define D_800EEC60_ovl00 func_800F027C_ovl10
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
