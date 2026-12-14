#include "types.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl06.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FB87C_ovl06(ShotObj* obj) {
    PlayerObj* plr = &g_Player;
    s32 px;
    s32 py;
    s32 angle;
    s32 c;
    s32 s;
    s32 t;
    s32 u;

    px = plr->x_pos.i.hi;
    py = plr->y_pos.i.hi;
    angle = ratan2(obj->base.y_pos.i.hi - py, px - obj->base.x_pos.i.hi);
    obj->unk28 = 0;
    obj->unk2C = 0;
    c = rcos(angle);
    t = c << 4;
    obj->unk20 = (c << 6) + t;
    s = rsin(angle);
    u = s << 4;
    s <<= 6;
    s += u;
    s += s >> 1;
    obj->unk24 = s;
    obj->unk20 += obj->unk20 / 2;
    obj->base.unk6++;
}

void func_800FB930_ovl06(ShotObj* obj) {
    apply_object_motion(obj);
    if (is_off_screen(obj, 0x50, 0x50) == 0) {
        if (obj->unk47 == 11) {
            obj->unk50 = D_800FF684_ovl06;
            obj->unk54.p = D_800FF688_ovl06;
        }
    } else {
        obj->base.unk4 = 2;
    }
}
