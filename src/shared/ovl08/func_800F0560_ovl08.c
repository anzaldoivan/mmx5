#include "types.h"
#include "mmx5/globals.h"

extern int despawn_placement_object();

void func_800F0560_ovl08(signed char* arg0) {
    *(int*)(arg0 + 0x80) = 0;
    *(int*)(arg0 + 0x84) = 0;
    *(int*)(arg0 + 0x88) = 0;
    *(int*)(arg0 + 0x8C) = 0;
    *(int*)(arg0 + 0x94) = 0;
    if (arg0[4] == 4) {
        despawn_placement_object(arg0);
    } else {
        despawn_object(arg0);
    }
}
