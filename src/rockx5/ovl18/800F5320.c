#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/ovl18.h"

/* Adapted from sozud/mmx4 @4010f6d src/main/mains/main_42_homing_orb.c:func_80062D9C, AGPL-3.0 (THIRD_PARTY.md). */

void func_800F5320_ovl18(MainObj* obj) {
    obj->base.unk4++;
    obj->base.unk5 = 2;
    obj->unk14 = g_Player.bg_offset;
    obj->unk15 = 0;
    obj->animation_table = D_800F7EA0_ovl18;
    obj->unk16 = 6;
    obj->terrain_box = 0;
    obj->unk61 = 0;
    obj->unk5C = 3;
    obj->unk60 = 3;
    obj->animation_table = D_800F7EA0_ovl18;
    obj->collision_data = D_800750C0;
    obj->attack_box = D_800F7DB4_ovl18;
    obj->hurt_box = D_800F7DB8_ovl18;
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->gravity = 0;
    obj->unk67 = 0;
    obj->ext.main_ovl18_1.unk7C = 0xB4;
    obj->ext.main_ovl18_1.unk80 = 0;
    obj->ext.main_ovl18_1.unk84 = 0;
    set_animation(obj, 0);
    func_8002D9EC(obj, 0x20, 0x20);
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern int despawn_placement_object();

void func_800F53EC_ovl18(u8* o) {
    if (g_Player.dark_hold_state == 0) {
        ((void (*)(u8*))D_800F7ED0_ovl18[*(s8*)(o + 5)])(o);
    }
    damage_player(o);
    if (func_80031DD0(o) < 0) {
        o[5] = 0;
        o[4]++;
        *(u16*)(o + 0x42) &= 0x7FFF;
        func_8004FD24(o);
        func_8004D4F4(6, D_800F7EBC_ovl18, o);
        return;
    }
    if (is_off_screen(o, 0x20, 0x20) == 0) {
        func_8002D9EC(o, 0x20, 0x20);
        return;
    }
    despawn_placement_object(o);
}

#define D_800EEBA0_ovl00 func_800F54C0_ovl18
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
