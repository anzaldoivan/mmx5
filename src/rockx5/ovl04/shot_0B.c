#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl04.h"
#include "mmx5/ovl24.h"

#define D_800EFA68_ovl21 D_80102F0C_ovl04

#define func_800EF26C_ovl21 func_800FFB68_ovl04
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

#define D_800EFA68_ovl21 D_80102F18_ovl04

#define func_800EF26C_ovl21 func_800FFBB4_ovl04
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

extern s32 func_8004FC64(u8* a0);

void func_800FFC00_ovl04(ShotObj* a0) {
    animate_object(a0);
    move_object(a0);
    damage_player(a0);
    if (func_80031DD0(a0) < 0) {
        func_8004FC64(a0);
        a0->base.unk4++;
    } else if (is_off_screen(a0, 0x40, 0x40) == 0) {
        func_8002D9EC(a0, 0x10, 0x10);
    } else {
        a0->base.unk4++;
    }
}

void func_800FFC98_ovl04(ShotObj* obj) {
    u8* src;

    animate_object(obj);
    src = obj->ext.shot_0B.unk7C;
    if (obj->unk45 == 1) {
        damage_player(obj);
        obj->base.x_pos.i.hi = *(s16*)(src + 0xA) + 0xF0;
        obj->base.y_pos.i.hi = *(s16*)(src + 0xE);
    } else if (obj->unk45 ==
               2) { /* same body as else: keeps the li 2 in the bne slot */
        obj->base.x_pos.i.hi = *(s16*)(src + 0xA) + 0xDA;
        obj->base.y_pos.i.hi = *(s16*)(src + 0xE);
    } else {
        obj->base.x_pos.i.hi = *(s16*)(src + 0xA) + 0xDA;
        obj->base.y_pos.i.hi = *(s16*)(src + 0xE);
    }
    if (++obj->ext.shot_0B.unk88 >= 0x78 || (g_playthrough_state.u[0x2A] & 4)) {
        obj->base.unk4++;
        g_playthrough_state.u[0x2B] = 0;
    }
}

void func_800FFD68_ovl04(ShotObj* self) {
    u8* parent;

    animate_object(self);
    if (self->unk45 == 1) {
        damage_player(self);
    }
    parent = self->ext.shot_0B.unk7C;
    self->base.x_pos.i.hi = *(s16*)(parent + 0xA) + 0x30;
    self->base.y_pos.i.hi = *(s16*)(parent + 0xE);
    if (((s8*)&g_select_slot)[1] == 0) {
        self->base.unk4++;
    }
    self->base.on_screen = 1;
}

#define D_800F5024_ovl24 D_80102EF8_ovl04

#define func_800EFFBC_ovl24 func_800FFDF4_ovl04
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
