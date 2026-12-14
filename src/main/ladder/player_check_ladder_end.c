#include "types.h"
#include "mmx5/globals.h"

extern s32 get_tile_attr_origin(u8* obj);
extern void player_enter_ladder_step_off_bottom(PlayerObj* obj);
extern void reach_ladder_top(u8* obj);

s32 player_check_ladder_end(PlayerObj* obj) {
    s32 r;
    s32 t;

    r = get_tile_attr_origin(obj);
    if (obj->unk89 & 8) {
        player_enter_ladder_step_off_bottom(obj);
        return 1;
    }
    if ((obj->pad_held & 4) && r == 0x21) {
        reach_ladder_top(obj);
        return 1;
    }
    t = (u8)(r - 0x20) >= 2;
    if (obj->pad_pressed & 0x80) {
        t = 1;
    }
    if (t != 0) {
        func_8003B33C(obj, 0x1E);
        obj->action = 0xE;
        obj->action_step = 4;
        return 1;
    }
    return 0;
}
