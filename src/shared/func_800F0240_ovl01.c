#include "types.h"
#include "mmx5/globals.h"

void func_800F0240_ovl01(signed char* arg0) {
    if (arg0[4] == 3) {
        func_8002D7A0(arg0);
    } else {
        despawn_object(arg0);
    }
}
