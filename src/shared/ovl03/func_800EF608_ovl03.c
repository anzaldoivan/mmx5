#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/ovl03.h"

void func_800EF608_ovl03(MainObj* arg0) {
    ((s32(*)())set_animation)(arg0, 1);
    arg0->ext.main_ovl03_1.unk80 = 5;
    arg0->x_speed = 0;
    arg0->hurt_box = D_800F959C_ovl03;
    arg0->attack_box = D_800F959C_ovl03;
    arg0->base.unk6++;
}

/* Adapted from mmx6 @c1c892d src/shared/rock_09/func_800EC518.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/mains/main_32_bomb_bat.c:bomb_bat_drop_release, AGPL-3.0; proven shared with X6 by exact signature b8c90aca8278 (see THIRD_PARTY.md). */

void bomb_bat_drop_bomb_ovl03(X4_Obj*);

void bomb_bat_drop_release_ovl03(X4_Obj* self) {
    ((void (*)())animate_object)(self);
    if (--self->unk80 == 0) {
        self->unk88 = 1;
        bomb_bat_drop_bomb_ovl03(self);
        self->unk80 = 13;
        self->unk6++;
    }
}
