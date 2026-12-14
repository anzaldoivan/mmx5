#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FE070_ovl39(MainObj* e) {
    s32 angle;

    animate_object(e);
    damage_player(e);
    if (--e->ext.main_ovl39_5.unk8C == 0) {
        angle = ratan2(g_Player.y_pos.i.hi - e->base.y_pos.i.hi,
                       g_Player.x_pos.i.hi - e->base.x_pos.i.hi);
        e->x_speed = rcos(angle) * 96;
        e->y_speed = -rsin(angle) * 96;
        move_object(e);
        e->base.unk5++;
    }
}
