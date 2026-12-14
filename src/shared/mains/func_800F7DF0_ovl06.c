#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/ovl06.h"

#define SCR D_1F80004C.bytes

void func_800F7DF0_ovl06(MainObj* obj) {
    s32 r;
    u16 t;
    u8* p;

    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    D_800FF54C_ovl06[*(signed char*)&obj->base.unk5](obj);
    if (SCR[0x85] == 0) {
        return;
    }
    damage_player(obj);
    r = func_80031DD0(obj);
    if (r < 0) {
        g_Player.no_damage = 1;
        obj->base.unk4 = 2;
        obj->base.unk5 = 0;
        return;
    }
    if (r > 0 && r != 0x7F) {
        obj->collision_data = D_80074EE0;
        if ((u32)(r - 0x19) < 2) {
            *(s16*)(SCR + 0x8E) = 2;
        } else {
            *(s16*)(SCR + 0x8E) = 0x1E;
        }
        if (r == 9 || r == 0x12 || r == 0x2D) {
            *(s16*)(SCR + 0x8E) = 10000;
            obj->base.unk5 = 0xB;
            obj->base.unk6 = 0;
        }
    }
    p = SCR;
    t = *(u16*)(p + 0x8E);
    if (*(s16*)(p + 0x8E) != 0) {
        *(s16*)(p + 0x8E) = t - 1;
        if (t & 2) {
            obj->unk42 |= 0x8000;
        } else {
            obj->unk42 &= 0x7FFF;
        }
        if (*(s16*)(SCR + 0x8E) == 0) {
            obj->collision_data = D_80075FC0;
            obj->unk42 &= 0x7FFF;
        }
    }
}
