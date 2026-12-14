#include "types.h"
#include "mmx5/globals.h"

extern void player_clear_dash(PlayerObj*);
extern void player_clear_attack(PlayerObj*);

void player_enter_ladder_climb_on_top(PlayerObj* p) {
    func_8003B33C(p, 0x1D);
    p->x_pos.i.lo = 0;
    p->y_pos.i.lo = 0;
    p->terrain_box = 0;
    p->x_pos.u.hi = (p->x_pos.u.hi & 0xFFF0) + 8;
    p->unk67 = 1;
    player_clear_dash(p);
    player_clear_attack(p);
    p->action = 0xE;
    p->action_step = 2;
}
