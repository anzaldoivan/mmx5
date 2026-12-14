#include "types.h"
#include "mmx5/globals.h"

s32 set_collision_offset_x(PlayerObj* arg0, u8 arg1) {
    switch (arg1) {
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3C:
    case 0x3E:
    case 0x3F:
        D_800E9309 |= 2;
        D_800E931A = 0x10 - *(u16*)((u8*)arg0 + 0x6C);
        return -1;
    }
    return 0;
}
