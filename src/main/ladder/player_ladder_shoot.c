/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EB730.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/player_special.c:player_ladder_shoot, AGPL-3.0; proven shared with X6 by exact signature 543816517dc7 (see THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/object.h"
#include "mmx5/player.h"
#include "mmx5/globals.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define ANIMATED_OBJECT(object) ((X4_Obj*)(object))
void player_set_animation_frame(Class5Obj*, s32, s32);
s32 player_check_ladder_shoot(Class5Obj*);
s32 player_check_ladder_release(Class5Obj* self);
void func_8003B148(Class5Obj* self);

void player_ladder_shoot(Class5Obj* self) {
    if ((player_check_ladder_release(self) == 0) &&
        (player_check_ladder_shoot(self) == 0)) {
        animate_object(ANIMATED_OBJECT(self));
        if (self->ext.class5_07.unk80 & PLAYER_INPUT_LEFT) {
            self->unk15 = 0;
        }
        if (self->ext.class5_07.unk80 & PLAYER_INPUT_RIGHT) {
            self->unk15 = 0x40;
        }
        if (self->ext.class5_07.unk90 != 0) {
            player_set_animation_frame(self, 0x20, 3);
            func_8003B148(self);
        }
    }
}
