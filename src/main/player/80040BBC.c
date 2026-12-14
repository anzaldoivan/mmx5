#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/player.h"

s32 player_hover_steer(u8* arg0) {
    u16 flags;
    u8 d;

    d = D_80074CF4[arg0[0xE9]];
    *(u16*)(arg0 + 0xE) += (s8)d;
    arg0[0xE9] = (arg0[0xE9] + 1) & 0xF;
    flags = *(u16*)(arg0 + 0x7C);
    *(s32*)(arg0 + 0x20) = 0;
    if (!(flags & 3)) {
        return 0;
    }
    if (flags & 1) {
        if (arg0[0x89] & 1) {
            return 0;
        }
        *(s32*)(arg0 + 0x20) = *(s32*)(arg0 + 0x104);
        if (arg0[0x15] != 0) {
            return 1;
        }
        return -1;
    }
    if (arg0[0x89] & 2) {
        return 0;
    }
    *(s32*)(arg0 + 0x20) = -*(s32*)(arg0 + 0x104);
    if (arg0[0x15] != 0) {
        return -1;
    }
    return 1;
}

/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EC478.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/player_special.c:player_hover_set_direction, AGPL-3.0; proven shared with X6 by exact signature 5022eaa90621 (see THIRD_PARTY.md). */

#define M2C_UNK s32
M2C_UNK player_set_animation_shooting(PlayerObj*, M2C_UNK);
void player_hover_set_direction(X4_Obj* self, s32 direction) {
    if (direction > 0) {
        ((void (*)())player_set_animation_shooting)(self, 0x17);
        self->unk6 = 3;
    } else {
        ((void (*)())player_set_animation_shooting)(self, 0x19);
        self->unk6 = 5;
    }
}
