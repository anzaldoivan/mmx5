#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"

void apply_object_motion(u8* p) {
    s32 t;

    *(s32*)(p + 0x8) += *(s32*)(p + 0x20);
    *(s32*)(p + 0xC) -= *(s32*)(p + 0x24);
    if (p[0x15] != 0) {
        *(s32*)(p + 0x20) += *(s32*)(p + 0x28);
    } else {
        *(s32*)(p + 0x20) -= *(s32*)(p + 0x28);
    }
    t = *(s32*)(p + 0x24) - *(s32*)(p + 0x2C);
    *(s32*)(p + 0x24) = t;
    if (t < g_Player.unk10C) {
        *(s32*)(p + 0x24) = g_Player.unk10C;
    }
}
