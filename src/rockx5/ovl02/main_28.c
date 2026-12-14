#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/ovl02.h"
#include "mmx5/ovl03.h"

#define D_800F9570_ovl03 D_800F4884_ovl02

#define func_800EECC0_ovl03 func_800F2ED8_ovl02
#include "shared/mains/func_800EECC0_ovl03.c"
#include "mmx5/ovl02.h"
#undef func_800EECC0_ovl03
#undef D_800F9570_ovl03

/* func_800F2F24_ovl02: hub match, decompdecomp workspace 6902d1c91 */

void func_800F2F24_ovl02(MainObj* obj) {
    obj->unk60 = 4;
    obj->unk14 = g_Player.bg_offset;
    obj->collision_data = D_80074EE0;
    *(s32*)&obj->terrain_box = 0;
    *(s32*)&obj->hurt_box = 0;
    *(s32*)&obj->attack_box = 0;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0x2000;
    *(s8*)&obj->unk67 = -1;
    obj->animation_table = D_800F4874_ovl02;
    obj->unk16 = 6;
    set_animation(obj, 0);
    obj->base.unk5 = 2;
    obj->base.unk6 = 0;
    obj->base.unk4++;
}

void func_800F2FC4_ovl02(MainObj* a0) {
    PlayerObj* p = &g_Player;
    s8 s;

    if (p->dark_hold_state == 0) {
        a0->unk18.w = a0->base.x_pos.val;
        a0->unk1C.w = a0->base.y_pos.val;
        ((void (*)(u8*))D_800F4894_ovl02[(*(s8*)&a0->base.unk5)])(a0);
    }
    if (p->character != 0 || p->armor != 3) {
        damage_player(a0);
    }
    s = (*(s8*)&a0->base.unk5);
    if (s != 0) {
        a0->ext.main_28.unk94 = s;
    }
    if (is_off_screen(a0, 0x20, 0x20) == 1) {
        a0->base.unk4++;
    }
}

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F3098_ovl02
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
