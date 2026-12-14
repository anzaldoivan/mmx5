#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_08/func_800E99AC.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/visuals/visual_13_ride_chaser_jet.c:ride_chaser_jet_init, AGPL-3.0; proven shared with X6 by exact signature 561f8a99cfb3 (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void ride_chaser_jet_init_ovl07(X4_Obj* arg0) {
    arg0->state = 1;
    arg0->on_screen = 1;
    ((VisualObj*)arg0)->ext.visual_ovl07_2.unk54 = 0xFF;
    ((VisualObj*)arg0)->ext.visual_ovl07_2.unk56 = 0xFF;
    arg0->unk16 = 6;
    set_animation(arg0, 0x15);
}
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/rock_08/func_800E99EC.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/visuals/visual_13_ride_chaser_jet.c:ride_chaser_jet_main, AGPL-3.0; proven shared with X6 by exact signature ca898a8565aa (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define ANIMATED_OBJECT(object) ((X4_Obj*)(object))
#define BASE_OBJECT(object) ((X4_Obj*)(object))
void set_animation_frame(X4_Obj*, s32, s32);

void ride_chaser_jet_main_ovl07(X5Obj* arg0) {
    Class4Obj* player;
    u8 animation;
    s16 previous_frame;
    u8 frame;
    u8 next_animation;

    player = ((VisualObj*)arg0)->ext.visual_ovl07_2.unk50;
    if (M2C_FIELD(player, s8*, 0x4) != 2) {
        frame = player->ext.class4_1A.unk47;
        previous_frame = arg0->unk56;
        next_animation = D_80100924_ovl07[frame];
        if (frame != previous_frame &&
            (animation = next_animation & 0xFF) != arg0->unk54) {
            set_animation_frame(ANIMATED_OBJECT(arg0), animation,
                                ((VisualObj*)arg0)->ext.visual_ovl07_2.unk45);
            frame = player->ext.class4_1A.unk47;
            arg0->unk56 = frame;
            arg0->unk54 = next_animation;
        }
        ((VisualObj*)arg0)->base.x_pos.i.hi = player->base.x_pos.i.hi;
        ((VisualObj*)arg0)->base.y_pos.i.hi = player->base.y_pos.i.hi;
        animate_object(ANIMATED_OBJECT(arg0));
        func_8002D9EC(BASE_OBJECT(arg0), 0x10, 0x10);
        return;
    }
    arg0->unk4 = 2;
}
