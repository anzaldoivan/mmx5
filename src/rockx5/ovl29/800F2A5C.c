#include "types.h"
#include "mmx5/globals.h"

#define fortress_cannon_explode_ovl11 func_800F2A5C_ovl29
#include "shared/fortress_cannon_explode_ovl11.c"
#undef fortress_cannon_explode_ovl11

extern int func_8002D7A0();

void func_800F2AE8_ovl29(signed char* arg0) {
    if (arg0[4] == 3) {
        despawn_object(arg0);
    } else {
        func_8002D7A0(arg0);
    }
}
