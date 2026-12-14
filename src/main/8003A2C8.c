#include "types.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003A980.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

M2C_UNK player_clear_attack();
void clear_flash_palette(Class5Obj* arg0);

void cancel_player_attack(void* arg0) {
    M2C_FIELD(arg0, s8*, 0xCF) = 1;
    M2C_FIELD(arg0, s8*, 0x84) = 0;
    M2C_FIELD(arg0, s8*, 0x8C) = 0;
    player_clear_attack();
    clear_flash_palette(arg0);
}
#undef M2C_UNK
#undef M2C_FIELD

#define D_800EEC60_ovl00 func_8003A304
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

extern void func_8003CF74(u8*, s32);
extern void func_8003D120(u8*);
extern void player_set_animation_shooting();

void func_8003A30C(u8* obj) {
    s32 one;

    obj[0x84] = 1;
    obj[0x86] = 1;
    if (*(u16*)(obj + 0x80) & 0x80) {
        s32 u;
        s32 t = *(s32*)(obj + 0x108);
        obj[0x67] = 1;
        obj[0x86] = 2;
        one = 1;
        obj[0x8C] = one;
        u = *(s32*)(obj + 0x144);
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        obj[0x8B] = 10;
        *(s32*)(obj + 0x24) = t;
        *(s32*)(obj + 0x2C) = u;
        player_set_animation_shooting(obj, 10, t);
        if (random_byte() & 4) {
            func_8003CF74(obj,
                          D_8007482C[(random_byte() & 3) + ((s8)obj[2] << 2)]);
        }
        func_8003D120(obj);
        obj[5] = 6;
        obj[6] = 0;
    } else {
        player_set_animation_shooting(obj, 0x10);
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        *(s32*)(obj + 0x28) = *(s32*)(obj + 0x11C);
        if (*(s32*)(obj + 0xFC) & 0x10) {
            obj[0x85] = 15;
        } else {
            obj[0x85] = 30;
        }
        obj[5] = 12;
        obj[6] = 0;
    }
}

extern void player_clear_dash_and_attack(Class5Obj* obj);
extern void set_stand_animation_by_hp(u8* obj);
extern void func_80039F1C(u8* a0);
extern void func_8003CF74(u8*, s32);
extern void func_8003CD08(u8* obj);
extern void func_8003ED10(u8* obj);

void func_8003A418(u8* obj) {
    obj[6] = 0;
    obj[5] = obj[0xD1];
    player_clear_dash_and_attack(obj);
    switch ((s8)obj[5]) {
    case 20:
        if ((u8)(obj[0x17] - 5) >= 2) {
            set_stand_animation_by_hp(obj);
        }
        *(s8*)(obj + 0xD0) = -1;
        obj[0x15] = obj[0xD2];
        break;
    case 73:
        if (obj[0x17] != 6) {
            func_8003B33C(obj, 6);
        }
        *(s8*)(obj + 0xD0) = -1;
        obj[0x15] = obj[0xD2];
        break;
    case 21:
        func_8003B33C(obj, 0x26);
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0;
        if (obj[0xD2] == 0) {
            func_80039F1C(obj);
        } else {
            obj[0x15] = 0x40;
        }
        break;
    case 29:
        func_8003B33C(obj, 0x26);
        *(s8*)(obj + 0xD0) = -1;
        *(s32*)(obj + 0x20) = 0x10000;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0;
        obj[0x15] = obj[0xD2];
        if (obj[0x15] == 0) {
            *(s32*)(obj + 0x20) = 0xFFFF0000;
        }
        break;
    case 30:
        func_8003B33C(obj, 0x26);
        obj[0x67] = 1;
        *(s32*)(obj + 0x20) = 0x20000;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0x2E800;
        *(s32*)(obj + 0x2C) = 0x840;
        obj[6] = 0;
        func_8003CF74(obj, D_8007482C[(random_byte() & 3) + ((s8)obj[2]) * 4]);
        func_8003B33C(obj, 10);
        obj[0x15] = obj[0xD2];
        break;
    case 22:
        func_8003B33C(obj, 3);
        *(s8*)(obj + 0xD0) = -1;
        obj[0x15] = obj[0xD2];
        break;
    case 23:
        func_8003B33C(obj, 10);
        func_8003CD08(obj);
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        obj[0x67] = 1;
        *(s32*)(obj + 0x24) = *(s32*)(obj + 0x108);
        *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x110);
        obj[0x15] = obj[0xD2];
        break;
    case 24:
        if (((s8*)obj)[2] != 0) {
            func_8003B33C(obj, 5);
        } else {
            func_8003B33C(obj, 0x6B);
        }
        func_8003ED10(obj);
        obj[0x15] = obj[0xD2];
        break;
    case 31:
        obj[7] = 0;
        obj[0x15] = obj[0xD2];
        break;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003AD18.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void player_set_animation_frame(u8*, s32, s32);
void player_clear_dash(PlayerObj*);
void set_stand_animation_by_hp(u8*);

void player_enter_idle(void* arg0) {
    s32 var_a2;
    u8 temp_v0;
    u8 temp_v1;

    player_clear_dash(arg0);
    if (player_check_script(arg0) == 0) {
        M2C_FIELD(arg0, s8*, 5) = 2;
        M2C_FIELD(arg0, s8*, 6) = 0;
        if ((M2C_FIELD(arg0, s8*, 2) == 0) &&
            (M2C_FIELD(arg0, s8*, 0x8E) != 0)) {
            temp_v0 = M2C_FIELD(arg0, u8*, 0x91);
            var_a2 = temp_v0 < 9U;
            if (temp_v0 < 5U) {
                var_a2 = 2;
            }
            player_set_animation_frame(arg0, 0x5E, var_a2);
            temp_v1 = M2C_FIELD(arg0, u8*, 0x91);
            if (temp_v1 >= 9U) {
                M2C_FIELD(arg0, s8*, 0x44) = (s8)(temp_v1 - 8);
            }
        } else {
            set_stand_animation_by_hp(arg0);
        }
    }
}
#undef M2C_FIELD

extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);
extern void player_clear_dash(PlayerObj*);
extern void set_stand_animation_by_hp(u8* obj);

void func_8003A70C(u8* arg0) {
    s32 var_a2;
    u8 temp_v0;
    u8 temp_v1;

    if (player_check_script(arg0) == 0) {
        if (*(s8*)(arg0 + 2) == 0) {
            player_clear_dash(arg0);
            if (player_check_script(arg0) == 0) {
                arg0[5] = 2;
                arg0[6] = 0;
                if (*(s8*)(arg0 + 2) == 0 && *(s8*)(arg0 + 0x8E) != 0) {
                    temp_v0 = arg0[0x91];
                    var_a2 = temp_v0 < 9U;
                    if (temp_v0 < 5U) {
                        var_a2 = 2;
                    }
                    player_set_animation_frame(arg0, 0x5E, var_a2);
                    temp_v1 = arg0[0x91];
                    if (temp_v1 >= 9U) {
                        arg0[0x44] = temp_v1 - 8;
                    }
                } else {
                    set_stand_animation_by_hp(arg0);
                }
            }
        } else {
            func_8003B33C(arg0, 9);
            arg0[5] = 5;
            arg0[6] = 0;
        }
    }
}

extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);

void func_8003A7E4(PlayerObj* arg0) {
    player_set_animation_shooting(arg0, 7);
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    move_object(arg0);
    arg0->action = 3;
    arg0->action_step = 0;
}

extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);

void func_8003A82C(PlayerObj* arg0) {
    player_set_animation_shooting(arg0, 8);
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    move_object(arg0);
    arg0->action = 4;
    arg0->action_step = 0;
}

extern void func_8003CF74(u8*, s32);
extern void func_8003D120(u8*);
extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);

void func_8003A874(u8* obj) {
    obj[0x67] = 1;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = *(s32*)(obj + 0x108);
    *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x144);
    if (((s8*)obj)[0x84] != 0 || (*(u16*)(obj + 0x7C) & 0x100)) {
        obj[0x84] = 1;
        obj[0x86] = 2;
        obj[0x8C] = 1;
    }
    obj[0x8B] = 10;
    player_set_animation_shooting(obj, 10);
    if (random_byte() & 4) {
        func_8003CF74(obj, D_8007482C[(random_byte() & 3) + ((s8)obj[2] << 2)]);
    }
    func_8003D120(obj);
    obj[5] = 6;
    obj[6] = 0;
}

extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);

void func_8003A94C(u8* arg0) {
    player_set_animation_shooting(arg0, 0xB);
    *(s32*)(arg0 + 0x20) = 0;
    *(s32*)(arg0 + 0x28) = 0;
    *(s32*)(arg0 + 0x24) = 0;
    *(s8*)(arg0 + 0x67) = -1;
    *(s32*)(arg0 + 0x2C) = *(s32*)(arg0 + 0x110);
    if (*(s8*)(arg0 + 0x84) != 0) {
        arg0[0x84] = 0;
        *(s8*)(arg0 + 0x8C) = -1;
    }
    arg0[5] = 7;
    arg0[6] = 0;
}

extern void player_clear_dash(PlayerObj*);
extern s32 func_8003EF28(u8* arg0);
extern s32 func_800437FC(u8* arg0);
extern s32 player_check_dash_jump_walk(u8* arg0);
extern s32 func_8004387C(u8* arg0);
extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);

void player_enter_land(PlayerObj* arg0) {
    play_sound(1, 2, arg0);
    arg0->unk67 = 0;
    player_clear_dash(arg0);
    if (player_check_script(arg0) == 0 && func_8003EF28(arg0) == 0 &&
        func_800437FC(arg0) == 0 && player_check_dash_jump_walk(arg0) == 0 &&
        func_8004387C(arg0) == 0) {
        player_set_animation_shooting(arg0, 0xC);
        arg0->action = 8;
        arg0->action_step = 0;
    }
}

extern void player_clear_dash(PlayerObj*);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);
extern void set_stand_animation_by_hp(u8* obj);
extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);

void func_8003AA4C(u8* obj) {
    s32 a2;
    u8 t;

    if (obj[0x89] & 8) {
        obj[0x67] = 0;
        obj[0x86] = 0;
        player_clear_dash(obj);
        if (player_check_script(obj) == 0) {
            obj[5] = 2;
            obj[6] = 0;
            if (*(s8*)(obj + 2) == 0 && *(s8*)(obj + 0x8E) != 0) {
                a2 = obj[0x91] < 9;
                if (obj[0x91] < 5) {
                    a2 = 2;
                }
                player_set_animation_frame(obj, 0x5E, a2);
                t = obj[0x91];
                if (t >= 9) {
                    obj[0x44] = t - 8;
                }
            } else {
                set_stand_animation_by_hp(obj);
            }
        }
    } else {
        player_set_animation_shooting(obj, 0xB);
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s8*)(obj + 0x67) = -1;
        *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x110);
        if (*(s8*)(obj + 0x84) != 0) {
            obj[0x84] = 0;
            *(s8*)(obj + 0x8C) = -1;
        }
        obj[5] = 7;
        obj[6] = 0;
    }
}

extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);
extern void stop_sound(u8, u8);

void func_8003AB50(u8* arg0) {
    player_set_animation_shooting(arg0, 0x11);
    stop_sound(1, 5);
    if (arg0[0x15] != 0) {
        *(s32*)(arg0 + 0x20) = *(s32*)(arg0 + 0x118);
    } else {
        *(s32*)(arg0 + 0x20) = -*(s32*)(arg0 + 0x118);
    }
    *(s8*)(arg0 + 0x8C) = -1;
    arg0[0x84] = 0;
    arg0[0x86] = 0;
    arg0[6] = 2;
    *(s32*)(arg0 + 0x28) = *(s32*)(arg0 + 0x11C);
}
