#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"

/* Adapted from sozud/mmx4 @4010f6d src/main/mains/main_42_homing_orb.c:func_80062D9C, AGPL-3.0 (THIRD_PARTY.md). */

extern u8 D_800750C0[];
extern u8 D_800F7DB4_ovl18[];
extern u8 D_800F7DB8_ovl18[];
extern u8 D_800F7EA0_ovl18[];

void func_800F5320_ovl18(Ent5320* obj) {
    obj->unk4++;
    obj->unk5 = 2;
    obj->unk14 = g_Player[0x14];
    obj->unk15 = 0;
    obj->unk30 = D_800F7EA0_ovl18;
    obj->unk16 = 6;
    obj->unk68 = 0;
    obj->unk61 = 0;
    obj->unk5C = 3;
    obj->unk60 = 3;
    obj->unk30 = D_800F7EA0_ovl18;
    obj->unk58 = D_800750C0;
    obj->unk50 = D_800F7DB4_ovl18;
    obj->unk54 = D_800F7DB8_ovl18;
    obj->unk20 = 0;
    obj->unk28 = 0;
    obj->unk24 = 0;
    obj->unk2C = 0;
    obj->unk67 = 0;
    obj->unk7C = 0xB4;
    obj->unk80 = 0;
    obj->unk84 = 0;
    set_animation(obj, 0);
    func_8002D9EC(obj, 0x20, 0x20);
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern int func_8002D7A0();
extern u8 g_player_dark_hold_state;
extern void* D_800F7ED0_ovl18[];
extern u8 D_800F7EBC_ovl18[];

void func_800F53EC_ovl18(u8* o) {
    if (g_player_dark_hold_state == 0) {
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
    func_8002D7A0(o);
}

#define D_800EEBA0_ovl00 func_800F54C0_ovl18
#define func_8002D720 func_8002D760
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
