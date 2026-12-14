#include "types.h"
#include "mmx5/globals.h"

#define fortress_cannon_explode_ovl11 func_800F2A5C_ovl29
#include "shared/ovl11/fortress_cannon_explode_ovl11.c"
#undef fortress_cannon_explode_ovl11

extern int despawn_placement_object();

void func_800F2AE8_ovl29(signed char* arg0) {
    if (arg0[4] == 3) {
        despawn_object(arg0);
    } else {
        despawn_placement_object(arg0);
    }
}

#define func_800EF46C_ovl03 func_800F2B28_ovl29
#include "shared/ovl03/func_800EF46C_ovl03.c"
#undef func_800EF46C_ovl03
