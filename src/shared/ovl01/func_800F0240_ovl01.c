#include "types.h"
#include "mmx5/globals.h"

void func_800F0240_ovl01(signed char* arg0) {
    if (arg0[4] == 3) {
        despawn_placement_object(arg0);
    } else {
        despawn_object(arg0);
    }
}
