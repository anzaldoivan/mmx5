#include "types.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"

extern s32 func_8002B5B4(s32);
extern void func_800F2D68_ovl00(ShotObj* obj, s32 arg1);

void func_800F16C8_ovl00(MainObj* obj) {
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
    obj->animation_table = (u8*)&D_800FAC44_ovl00;
    obj->collision_flags = 0;

    switch (obj->base.unk2) {
    case 0:
        obj->terrain_box = D_800FAA24_ovl00;
        obj->hurt_box = D_800FAA1C_ovl00;
        obj->attack_box = D_800FAA20_ovl00;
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
            D_800FAC90_ovl00[obj->base.unk2][D_1F80004C.bytes[0x84]]
                            [D_1F80004C.bytes[0x85]];
        obj->base.unk6 = 0;
        break;
    case 1:
        obj->unk42 =
            ((func_8002B5B4((*(s8*)&obj->base.id)) * 4 + 0x1A) % 16) |
            (((func_8002B5B4((*(s8*)&obj->base.id)) + 6) / 4 + 0x1E0) << 6);
        obj->terrain_box = D_800FAA24_ovl00;
        obj->hurt_box = D_800FAA1C_ovl00;
        obj->attack_box = D_800FAA20_ovl00;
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
            D_800FAC90_ovl00[obj->base.unk2][D_1F80004C.bytes[0x84]]
                            [D_1F80004C.bytes[0x85]];
        obj->base.unk6 = 0;
        break;
    case 2:
        obj->unk42 =
            ((func_8002B5B4((*(s8*)&obj->base.id)) * 4 + 0x19) % 16) |
            (((func_8002B5B4((*(s8*)&obj->base.id)) + 6) / 4 + 0x1E0) << 6);
        obj->terrain_box = D_800FAA24_ovl00;
        obj->hurt_box = D_800FAA1C_ovl00;
        obj->attack_box = D_800FAA20_ovl00;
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
            D_800FAC90_ovl00[obj->base.unk2][D_1F80004C.bytes[0x84]]
                            [D_1F80004C.bytes[0x85]];
        obj->base.unk6 = 0;
        func_800F2D68_ovl00(obj, 0x10);
        break;
    case 3:
        obj->unk42 =
            ((func_8002B5B4((*(s8*)&obj->base.id)) * 4 + 0x1A) % 16) |
            (((func_8002B5B4((*(s8*)&obj->base.id)) + 6) / 4 + 0x1E0) << 6);
        obj->terrain_box = D_800FAA24_ovl00;
        obj->hurt_box = D_800FAA1C_ovl00;
        obj->attack_box = D_800FAA20_ovl00;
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
            D_800FAC90_ovl00[obj->base.unk2][D_1F80004C.bytes[0x84]]
                            [D_1F80004C.bytes[0x85]];
        obj->base.unk6 = 0;
        func_800F2D68_ovl00(obj, 0x11);
        break;
    case 16:
        obj->unk5C = 6;
        *(s32*)&obj->terrain_box = 0;
        obj->hurt_box = D_800FAA28_ovl00;
        obj->attack_box = D_800FAA2C_ovl00;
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
        obj->hurt_box = D_800FAA30_ovl00;
        obj->attack_box = D_800FAA34_ovl00;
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

#include "shared/mains/func_800F1C8C_ovl00.c"

#define D_800F4844_ovl05 D_800FACF4_ovl00

#define func_800EEA80_ovl05 func_800F213C_ovl00
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/mains/func_800F2178_ovl00.c"

#define func_8002D720 despawn_placement_object

#define func_800F2178_ovl00 func_800F21D8_ovl00
#include "shared/mains/func_800F2178_ovl00.c"
#undef func_800F2178_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F2238_ovl00
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/mains/func_800F2258_ovl00.c"

#define D_800EEC60_ovl00 func_800F22DC_ovl00
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
