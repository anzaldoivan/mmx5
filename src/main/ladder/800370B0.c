#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800375D0.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/player.c:player_ladder_step_off_bottom, AGPL-3.0; proven shared with X6 by exact signature 26cbae375ca4 (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define ANIMATED_OBJECT(object) ((X4_Obj*)(object))

#define M2C_UNK s32
M2C_UNK func_8003A70C(void*);
void player_ladder_step_off_bottom(MainObj* self) {
    ((void (*)())animate_object)(ANIMATED_OBJECT(self));
    if (self->unk46 < 0) {
        self->unk67 = 0;
        ((void (*)())func_8003A70C)(self);
    }
}
#undef M2C_FIELD
#undef ANIMATED_OBJECT
#undef M2C_UNK

extern s32 player_check_ladder_end(PlayerObj*);
extern s32 player_check_ladder_shoot(MainObj*);
extern s32 func_80043A80(MainObj*);
extern void player_set_animation_frame(MainObj*, s32, s32);
extern void func_8003B148(MainObj*);

void player_ladder_up(MainObj* arg0) {
    s8 temp_s0;
    u16 flags;

    func_80043B88(arg0);
    if (player_check_ladder_end(arg0) == 0 &&
        player_check_ladder_shoot(arg0) == 0 && func_80043A80(arg0) == 0) {
        if (arg0->ext.main_main_2.unk80 & 2) {
            arg0->unk15 = 0;
        }
        if (arg0->ext.main_main_2.unk80 & 1) {
            arg0->unk15 = 0x40;
        }
        flags = arg0->ext.main_main_2.unk7C;
        if (flags & 4) {
            animate_object(arg0);
            move_object(arg0);
        } else if (flags & 8) {
            temp_s0 = arg0->unk44;
            player_set_animation_frame(arg0, 0x20, arg0->unk45);
            arg0->unk44 = temp_s0;
            func_8003B148(arg0);
        }
    }
}

extern s32 player_check_ladder_end(PlayerObj*);
extern s32 player_check_ladder_shoot(MainObj*);
extern s32 func_80043A80(MainObj*);
extern void player_set_animation_frame(MainObj*, s32, s32);
extern void func_8003B0EC(MainObj*);

void player_ladder_down(MainObj* arg0) {
    s8 temp_s0;
    u16 flags;

    func_80043B88(arg0);
    if (player_check_ladder_end(arg0) == 0 &&
        player_check_ladder_shoot(arg0) == 0 && func_80043A80(arg0) == 0) {
        if (arg0->ext.main_main_2.unk80 & 2) {
            arg0->unk15 = 0;
        }
        if (arg0->ext.main_main_2.unk80 & 1) {
            arg0->unk15 = 0x40;
        }
        flags = arg0->ext.main_main_2.unk7C;
        if (flags & 4) {
            temp_s0 = arg0->unk44;
            player_set_animation_frame(arg0, 0x1F, arg0->unk45);
            arg0->unk44 = temp_s0;
            func_8003B0EC(arg0);
        } else if (flags & 8) {
            animate_object(arg0);
            move_object(arg0);
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800377FC.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/player.c:player_ladder_let_go, AGPL-3.0; proven shared with X6 by exact signature 97ce869b32ad (see THIRD_PARTY.md). */
void func_8003A94C(u8* obj);
#define ANIMATED_OBJECT(object) ((X4_Obj*)(object))

void player_ladder_let_go(MainObj* self) {
    ((void (*)())animate_object)(ANIMATED_OBJECT(self));
    if (self->unk46 < 0) {
        func_8003A94C(self);
    }
}
