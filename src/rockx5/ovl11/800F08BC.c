#include "types.h"
#include "mmx5/globals.h"

#include "shared/fortress_cannon_explode_ovl11.c"

extern int func_8002D7A0();

void func_800F0948_ovl11(signed char* arg0) {
    if (arg0[4] == 3) {
        despawn_object(arg0);
    } else {
        func_8002D7A0(arg0);
    }
}
