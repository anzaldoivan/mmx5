#include "types.h"
#include "mmx5/globals.h"

void ride_chaser_shot_follow_scroll_ovl07(u8* arg0) {
    u8* p = background_objects.u;

    if (*(s8*)(p + 4) == 1) {
        *(s16*)(arg0 + 0xA) += *(s16*)(p + 0xA) - *(s16*)(p + 0x16);
        *(s16*)(arg0 + 0xE) += *(s16*)(p + 0xE) - *(s16*)(p + 0x1A);
    }
}
