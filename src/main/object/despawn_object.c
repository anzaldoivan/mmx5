#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

void despawn_object(u8* arg0) {
    u8* p;

    p = *(u8**)(arg0 + 0x10);
    if (p != 0) {
        *p &= 0x70;
    }
    ZeroObjectState(arg0);
}
