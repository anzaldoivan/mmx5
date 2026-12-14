#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/title.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800FC944_ovl01

#define func_800EEA80_ovl05 func_800F26DC_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl01.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F2718_ovl01(MainObj* obj) {
    s32 x;

    obj->unk5C = 0x10;
    obj->unk60 = 5;
    x = obj->base.x_pos.val;
    obj->unk14 = g_Player.bg_offset;
    obj->unk18.w = x;
    obj->unk1C.w = obj->base.y_pos.val;
    if (g_Player.x_pos.val < x) {
        obj->unk15 = 0;
    } else {
        obj->unk15 = 0x40;
    }
    obj->animation_table = D_800FC914_ovl01;
    obj->unk16 = 4;
    obj->collision_flags = 0;
    obj->terrain_box = D_800FC86C_ovl01;
    obj->hurt_box = D_800FC868_ovl01;
    obj->attack_box = D_800FC864_ovl01;
    obj->unk67 = 0;
    obj->collision_data = D_800750C0;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    D_1F80004C.bytes[0x80] = 0;
    D_1F80004C.bytes[0x81] = 0;
    D_1F80004C.bytes[0x82] = 0;
    D_1F80004C.bytes[0x83] = 0;
    *(s32*)(D_1F80004C.bytes + 0x84) = 0;
    obj->base.unk5 = 2;
    obj->base.unk6 = 0;
    obj->base.unk4++;
    set_animation(obj, 0);
}

#define D_800EEBA0_ovl00 func_800F2840_ovl01
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F2860_ovl01
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F2688_ovl02 func_800F2880_ovl01
#include "shared/ovl02/func_800F2688_ovl02.c"
#undef func_800F2688_ovl02

#define D_8007BD4C D_800FC978_ovl01

#define func_800532E0 func_800F28FC_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern s32 func_800F2F44_ovl01(MainObj* arg0);

void func_800F2938_ovl01(MainObj* obj) {
    set_animation(obj, 0);
    if (func_800F2F44_ovl01(obj) == 0) {
        obj->x_speed = 0;
        obj->y_speed = 0x20000;
        obj->x_accel = 0;
        obj->gravity = 0;
        obj->base.unk6++;
    }
}

void func_800F298C_ovl01(MainObj* obj) {
    animate_object(obj);
    if (*(s8*)&obj->base.on_screen != 0) {
        obj->unk15 = (obj->base.x_pos.val <= g_Player.x_pos.val) << 6;
        D_1F80004C.bytes[0x80] = 30;
        obj->base.unk6++;
        *(s32*)(D_1F80004C.bytes + 0x88) = obj->base.y_pos.val;
    }
}

extern s32 func_800F30A0_ovl01(void);
extern s32 func_800F2F44_ovl01(MainObj* arg0);

void func_800F2A0C_ovl01(MainObj* arg0) {
    if (func_800F30A0_ovl01() == 0) {
        D_800FC984_ovl01[(s8)arg0->base.unk6](arg0);
        func_800F2F44_ovl01(arg0);
    }
}

void func_800F2A60_ovl01(MainObj* obj) {
    s32 v;

    set_animation(obj, 2);
    v = -0x20000;
    if (obj->unk15 != 0) {
        v = 0x20000;
    }
    obj->x_speed = v;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->base.unk6++;
}

extern s32 func_800F2F8C_ovl01(MainObj* obj);
extern s32 func_800F3040_ovl01(MainObj* obj);
extern s32 func_800F2FEC_ovl01(MainObj* obj);

void func_800F2AB8_ovl01(u8* obj) {
    animate_object(obj);
    move_object(obj);
    if (func_800F2F8C_ovl01(obj) == 0 && func_800F3040_ovl01(obj) == 0) {
        func_800F2FEC_ovl01(obj);
    }
}

void func_800F2B0C_ovl01(MainObj* obj) {
    animate_object(obj);
    move_object(obj);
    if (--D_1F80004C.bytes[0x80] == 0xFF) {
        obj->base.unk5 = 4;
        obj->base.unk6 = 0;
    }
}

void func_800F2B6C_ovl01(MainObj* obj) {
    animate_object(obj);
    move_object(obj);
    set_animation(obj, 3);
    obj->base.unk5 = 5;
    obj->base.unk6 = 0;
    obj->gravity = 0x1800;
    obj->y_speed = 0x2E000;
    obj->x_accel = 0;
    obj->unk67 = 1;
}

void func_800F2BD0_ovl01(MainObj* obj) {
    s32 vx;

    animate_object(obj);
    move_object(obj);
    if (--D_1F80004C.bytes[0x80] == 0xFF) {
        set_animation(obj, 3);
        obj->base.unk5 = 6;
        obj->base.unk6 = 0;
        vx = -0x20000;
        if (obj->unk15 != 0) {
            vx = 0x20000;
        }
        obj->x_speed = vx;
        obj->y_speed = 0x25000;
        obj->gravity = 0x1800;
        obj->x_accel = 0;
        obj->unk67 = 1;
    }
}

extern s32 func_800F30A0_ovl01(void);

void func_800F2C70_ovl01(MainObj* arg0) {
    if (func_800F30A0_ovl01() == 0) {
        D_800FC998_ovl01[(s8)arg0->base.unk6](arg0);
    }
}

void func_800F2CBC_ovl01(MainObj* p) {
    set_animation(p, 1);
    if (p->unk15 ==
        0x40) { // !FAKE: identical arms keep the dead lbu/li (C0225)
        p->x_accel = -0xB21;
    } else {
        p->x_accel = -0xB21;
    }
    p->base.unk6++;
}

extern s32 func_800F2F44_ovl01(MainObj* arg0);

void func_800F2D00_ovl01(MainObj* obj) {
    s8 f;

    animate_object(obj);
    apply_object_motion(obj);
    func_800F2F44_ovl01(obj);
    f = obj->unk45;
    if (f != 0) {
        set_animation(obj, 2);
        obj->x_speed = 0;
        obj->y_speed = 0;
        obj->x_accel = 0;
        obj->gravity = 0;
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
        obj->unk15 ^= 0x40;
    }
}

#include "shared/mains/func_800F2D74_ovl01.c"

#define func_800F2D74_ovl01 func_800F2DD0_ovl01
#include "shared/mains/func_800F2D74_ovl01.c"
#undef func_800F2D74_ovl01

#define D_8007BD4C D_800FC9A0_ovl01

#define func_800532E0 func_800F2E2C_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F2E68_ovl01(MainObj* obj) {
    animate_object(obj);
    if (obj->collision_flags & 8) {
        obj->base.unk6 = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->unk67 = 0;
        if (D_1F80004C.bytes[0x81] != 0) {
            set_animation(obj, 4);
            obj->base.unk6++;
        } else {
            obj->base.unk5 = 2;
            obj->base.unk6 = 0;
        }
    } else {
        apply_object_motion(obj);
    }
}

void func_800F2F08_ovl01(MainObj* obj) {
    animate_object(obj);
    if (obj->unk45 != 0) {
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
    }
}

s32 func_800F2F44_ovl01(MainObj* arg0) {
    if (!(arg0->collision_flags & 8)) {
        arg0->base.unk5 = 7;
        arg0->base.unk6 = 0;
        arg0->gravity = 0x4200;
        arg0->y_speed = 0;
        arg0->x_speed = 0;
        arg0->x_accel = 0;
        arg0->unk67 = 1;
        return 1;
    }
    return 0;
}

s32 func_800F2F8C_ovl01(MainObj* obj) {
    if (obj->unk15 == 0x40) {
        if (obj->base.x_pos.val > g_Player.x_pos.val) {
            obj->base.unk6 = 2;
            D_1F80004C.bytes[0x80] = 0x28;
            return 1;
        }
    } else {
        if (obj->base.x_pos.val < g_Player.x_pos.val) {
            obj->base.unk6 = 2;
            D_1F80004C.bytes[0x80] = 0x28;
            return 1;
        }
    }
    return 0;
}

s32 func_800F2FEC_ovl01(MainObj* obj) {
    s32 x = g_Player.x_pos.i.hi;
    s32 y = obj->base.x_pos.i.hi;

    if (((x - y) < 0 ? (y - x) : (x - y)) < 0x60) {
        obj->base.unk6 = 3;
        return 1;
    }
    return 0;
}

s32 func_800F3040_ovl01(MainObj* a0) {
    s32 t;

    if (a0->unk15 != 0) {
        goto alt; // !FAKE: goto kept for the matching branch layout
    }
    t = a0->collision_flags & 2;
test:
    if (t == 0) {
        goto zero; // !FAKE: goto kept for the matching branch layout
    }
    a0->base.unk6 = 4;
    D_1F80004C.bytes[0x80] = 0x1E;
    a0->x_speed = 0;
    a0->x_accel = 0;
    return 1;
alt:
    t = a0->collision_flags & 1;
    goto test; // !FAKE: goto kept for the matching branch layout
zero:
    return 0;
}

s32 func_800F30A0_ovl01(void) {
    u8* p = D_1F80004C.bytes;

    if (p[0x83] != 0) {
        p[0x83]--;
        return 0;
    }
    if (p[0x82] != 0) {
        p[0x82]--;
        p = D_1F80004C.bytes;
        if (p[0x82] == 0) {
            p[0x83] = 4;
        }
    } else {
        if (*(s32*)(p + 0x84) <= 0) {
            goto none; // !FAKE: goto kept for the matching branch layout
        }
        p[0x82] = 8;
    }
    return 1;
none:
    return 0;
}

#define D_800EEC60_ovl00 func_800F3124_ovl01
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

extern s32 func_8002B5B4(s32);
extern void func_800F47CC_ovl01(ShotObj* obj, s32 arg1);

void func_800F312C_ovl01(MainObj* obj) {
    PlayerObj* d = &g_Player;

    obj->unk5C = 0x1F;
    obj->unk60 = 5;
    obj->unk61 = 0;
    obj->unk14 = d->bg_offset;
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk67 = 0;
    obj->animation_table = (u8*)&D_800FCBD0_ovl01;
    obj->collision_flags = 0;

    switch (obj->base.unk2) {
    case 0:
        obj->terrain_box = D_800FC9B0_ovl01;
        obj->hurt_box = D_800FC9A8_ovl01;
        obj->attack_box = D_800FC9AC_ovl01;
        {
            PlayerObj* e = &g_Player;
            s32 v = e->x_pos.val;
            obj->unk16 = 7;
            obj->collision_data = D_80075200;
            obj->unk15 = (v >= obj->base.x_pos.val) << 6;
        }
        set_animation(obj, 0);
        D_1F80004C.bytes[0x84] = random_byte() & 3;
        D_1F80004C.bytes[0x85] = 0;
        D_1F80004C.bytes[0x87] = 1;
        D_1F80004C.bytes[0x86] = 0;
        D_1F80004C.bytes[0x88] = 1;
        D_1F80004C.bytes[0x89] = 0;
        D_1F80004C.bytes[0x8A] = 0;
        obj->base.unk4 = 1;
        obj->base.unk5 =
            D_800FCC1C_ovl01[obj->base.unk2][D_1F80004C.bytes[0x84]]
                            [D_1F80004C.bytes[0x85]];
        obj->base.unk6 = 0;
        break;
    case 1:
        obj->unk42 =
            ((func_8002B5B4((*(s8*)&obj->base.id)) * 4 + 0x1A) % 16) |
            (((func_8002B5B4((*(s8*)&obj->base.id)) + 6) / 4 + 0x1E0) << 6);
        obj->terrain_box = D_800FC9B0_ovl01;
        obj->hurt_box = D_800FC9A8_ovl01;
        obj->attack_box = D_800FC9AC_ovl01;
        {
            PlayerObj* e = &g_Player;
            s32 v = e->x_pos.val;
            obj->unk16 = 7;
            obj->collision_data = D_80075200;
            obj->unk15 = (v >= obj->base.x_pos.val) << 6;
        }
        set_animation(obj, 4);
        D_1F80004C.bytes[0x84] = random_byte() & 3;
        D_1F80004C.bytes[0x85] = 0;
        D_1F80004C.bytes[0x87] = 1;
        D_1F80004C.bytes[0x86] = 0;
        D_1F80004C.bytes[0x88] = 1;
        D_1F80004C.bytes[0x89] = 0;
        D_1F80004C.bytes[0x8A] = 0;
        obj->base.unk4 = 1;
        obj->base.unk5 =
            D_800FCC1C_ovl01[obj->base.unk2][D_1F80004C.bytes[0x84]]
                            [D_1F80004C.bytes[0x85]];
        obj->base.unk6 = 0;
        break;
    case 2:
        obj->unk42 =
            ((func_8002B5B4((*(s8*)&obj->base.id)) * 4 + 0x19) % 16) |
            (((func_8002B5B4((*(s8*)&obj->base.id)) + 6) / 4 + 0x1E0) << 6);
        obj->terrain_box = D_800FC9B0_ovl01;
        obj->hurt_box = D_800FC9A8_ovl01;
        obj->attack_box = D_800FC9AC_ovl01;
        {
            PlayerObj* e = &g_Player;
            s32 v = e->x_pos.val;
            obj->unk16 = 7;
            obj->collision_data = D_80075200;
            obj->unk15 = (v >= obj->base.x_pos.val) << 6;
        }
        set_animation(obj, 0);
        D_1F80004C.bytes[0x84] = random_byte() & 3;
        D_1F80004C.bytes[0x85] = 0;
        D_1F80004C.bytes[0x87] = 1;
        D_1F80004C.bytes[0x86] = 0;
        D_1F80004C.bytes[0x88] = 1;
        D_1F80004C.bytes[0x89] = 0;
        D_1F80004C.bytes[0x8A] = 0;
        obj->base.unk4 = 1;
        obj->base.unk5 =
            D_800FCC1C_ovl01[obj->base.unk2][D_1F80004C.bytes[0x84]]
                            [D_1F80004C.bytes[0x85]];
        obj->base.unk6 = 0;
        func_800F47CC_ovl01(obj, 0x10);
        break;
    case 3:
        obj->unk42 =
            ((func_8002B5B4((*(s8*)&obj->base.id)) * 4 + 0x1A) % 16) |
            (((func_8002B5B4((*(s8*)&obj->base.id)) + 6) / 4 + 0x1E0) << 6);
        obj->terrain_box = D_800FC9B0_ovl01;
        obj->hurt_box = D_800FC9A8_ovl01;
        obj->attack_box = D_800FC9AC_ovl01;
        {
            PlayerObj* e = &g_Player;
            s32 v = e->x_pos.val;
            obj->unk16 = 7;
            obj->collision_data = D_80075200;
            obj->unk15 = (v >= obj->base.x_pos.val) << 6;
        }
        set_animation(obj, 0);
        D_1F80004C.bytes[0x84] = random_byte() & 3;
        D_1F80004C.bytes[0x85] = 0;
        D_1F80004C.bytes[0x87] = 1;
        D_1F80004C.bytes[0x86] = 0;
        D_1F80004C.bytes[0x88] = 1;
        D_1F80004C.bytes[0x89] = 0;
        D_1F80004C.bytes[0x8A] = 0;
        obj->base.unk4 = 1;
        obj->base.unk5 =
            D_800FCC1C_ovl01[obj->base.unk2][D_1F80004C.bytes[0x84]]
                            [D_1F80004C.bytes[0x85]];
        obj->base.unk6 = 0;
        func_800F47CC_ovl01(obj, 0x11);
        break;
    case 16:
        obj->unk5C = 6;
        *(s32*)&obj->terrain_box = 0;
        obj->hurt_box = D_800FC9B4_ovl01;
        obj->attack_box = D_800FC9B8_ovl01;
        obj->unk16 = 6;
        set_animation(obj, 5);
        D_1F80004C.bytes[0x85] = 1;
        obj->collision_data = D_80075200;
        obj->base.unk4 = 2;
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
        break;
    case 17:
        obj->unk5C = 6;
        *(s32*)&obj->terrain_box = 0;
        obj->hurt_box = D_800FC9BC_ovl01;
        obj->attack_box = D_800FC9C0_ovl01;
        obj->unk16 = 6;
        set_animation(obj, 8);
        D_1F80004C.bytes[0x85] = 1;
        obj->collision_data = D_80075200;
        obj->base.unk4 = 2;
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
        break;
    }
}

#define D_800FAA1C_ovl00 D_800FC9A8_ovl01
#define D_800FAA20_ovl00 D_800FC9AC_ovl01
#define D_800FAC8C_ovl00 D_800FCC18_ovl01
#define D_800FAD10_ovl00 D_800FCC9C_ovl01
#define func_800F1C8C_ovl00 func_800F36F0_ovl01
#define D_800FAD34_ovl00 D_800FCCC0_ovl01
#define func_800F2F40_ovl00 func_800F49A4_ovl01
#define func_800F1E5C_ovl00 func_800F38C0_ovl01
#define D_800FAC90_ovl00 D_800FCC1C_ovl01
#define func_800F2038_ovl00 func_800F3A9C_ovl01
#include "shared/mains/func_800F1C8C_ovl00.c"
#undef func_800F1C8C_ovl00
#undef D_800FAA1C_ovl00
#undef D_800FAA20_ovl00
#undef D_800FAC8C_ovl00
#undef D_800FAD10_ovl00
#undef func_800F1E5C_ovl00
#undef D_800FAD34_ovl00
#undef func_800F2F40_ovl00
#undef func_800F2038_ovl00
#undef D_800FAC90_ovl00

#define D_800F4844_ovl05 D_800FCC80_ovl01

#define func_800EEA80_ovl05 func_800F3BA0_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define func_800F2178_ovl00 func_800F3BDC_ovl01
#include "shared/mains/func_800F2178_ovl00.c"
#undef func_800F2178_ovl00

#define func_8002D720 despawn_placement_object

#define func_800F2178_ovl00 func_800F3C3C_ovl01
#include "shared/mains/func_800F2178_ovl00.c"
#undef func_800F2178_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F3C9C_ovl01
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F2258_ovl00 func_800F3CBC_ovl01
#include "shared/mains/func_800F2258_ovl00.c"
#undef func_800F2258_ovl00

#define D_800EEC60_ovl00 func_800F3D40_ovl01
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
