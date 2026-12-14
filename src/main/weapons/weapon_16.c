#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/weapon.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EE14C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/weapons/weapon_22_nova_strike_hitbox.c:nova_strike_hitbox_update, AGPL-3.0; proven shared with X6 by exact signature ab318e028ab5 (see THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define ZeroObjectState ((void (*)(X4_Obj * arg0)) ZeroObjectState)

void func_80045A18(X4_Obj* arg0) {
    PlayerObj* player = &g_Player;
    u8 temp_v0;

    if (g_Player.unk17 != 0x6A) {
        ZeroObjectState(arg0);
        return;
    }
    if (arg0->state == 0) {
        arg0->unk50 = &D_80076E3C;
        arg0->unk64 = 1U;
        ((WeaponObj*)arg0)->ext.weapon_16.unk8C = 4U;
        arg0->state++;
    } else {
        temp_v0 = ((WeaponObj*)arg0)->ext.weapon_16.unk8C;
        if (temp_v0 == 0) {
            ((WeaponObj*)arg0)->ext.weapon_16.unk8C = 4U;
            arg0->unk64++;
        } else {
            ((WeaponObj*)arg0)->ext.weapon_16.unk8C = temp_v0 - 1;
        }
    }
    arg0->x_pos.val = player->x_pos.val;
    arg0->y_pos.val = player->y_pos.val;
    arg0->unk15 = player->facing;
}
#undef ZeroObjectState
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EE14C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/weapons/weapon_22_nova_strike_hitbox.c:nova_strike_hitbox_update, AGPL-3.0; proven shared with X6 by exact signature ab318e028ab5 (see THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define ZeroObjectState ((void (*)(X4_Obj * arg0)) ZeroObjectState)

void func_80045ADC(X4_Obj* arg0) {
    PlayerObj* player = &g_Player;
    u8 temp_v0;

    if (g_Player.action != 0x23) {
        ZeroObjectState(arg0);
        return;
    }
    if (arg0->state == 0) {
        arg0->unk50 = &D_80076E50;
        arg0->unk64 = 1U;
        ((WeaponObj*)arg0)->ext.weapon_16.unk8C = 4U;
        arg0->state++;
    } else {
        temp_v0 = ((WeaponObj*)arg0)->ext.weapon_16.unk8C;
        if (temp_v0 == 0) {
            ((WeaponObj*)arg0)->ext.weapon_16.unk8C = 4U;
            arg0->unk64++;
        } else {
            ((WeaponObj*)arg0)->ext.weapon_16.unk8C = temp_v0 - 1;
        }
    }
    arg0->x_pos.val = player->x_pos.val;
    arg0->y_pos.val = player->y_pos.val;
    arg0->unk15 = player->facing;
}
#undef ZeroObjectState
