#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl02.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_8010111C_ovl07

#define func_800EEA80_ovl05 func_800F346C_ovl07
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F34A8_ovl07(MainObj* obj) {
    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        D_8010112C_ovl07[*(signed char*)&obj->base.unk5](obj);
        animate_object(obj);
    }
    damage_player(obj);
    func_80031DD0(obj);
    if (is_off_screen(obj, 0x40, 0x40) == 0) {
        func_8002D9EC(obj, 0x20, 0x20);
        return;
    }
    obj->base.unk4 = 3;
}

#define D_800EEBA0_ovl00 func_800F3554_ovl07
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F3574_ovl07
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F3594_ovl07(MainObj* e) {
    move_object(e);
    if (D_1F80004C.scr3594->unk82 - 0x20 >= e->base.y_pos.i.hi) {
        e->y_speed = -0x8000;
        if (D_1F80004C.scr3594->unk84) {
            D_1F80004C.scr3594->unk84 = 0;
        } else if (func_800F37C4_ovl07(e)) {
            e->y_speed = 0xFFFD0000;
        }
        e->base.unk5 = 3;
    }
}

void func_800F3620_ovl07(MainObj* e) {
    move_object(e);
    if (e->base.y_pos.i.hi >= D_1F80004C.scr3594->unk82 + 0x20) {
        e->y_speed = 0x8000;
        if (D_1F80004C.scr3594->unk84) {
            D_1F80004C.scr3594->unk84 = 0;
        } else if (func_800F37C4_ovl07(e)) {
            e->gravity = 0x30000;
        }
        e->base.unk5 = 2;
    }
}

void func_800F36AC_ovl07(MainObj* e) {
    move_object(e);
    if (D_1F80004C.scr36ac->unk80 - 0x30 >= e->base.x_pos.i.hi) {
        e->x_speed = 0x8000;
        if (D_1F80004C.scr36ac->unk84) {
            D_1F80004C.scr36ac->unk84 = 0;
        } else if (func_800F37C4_ovl07(e)) {
            e->x_speed = 0x30000;
        }
        e->base.unk5 = 5;
    }
}

void func_800F3738_ovl07(MainObj* e) {
    move_object(e);
    if (e->base.x_pos.i.hi >= D_1F80004C.scr36ac->unk80 + 0x30) {
        e->x_speed = -0x8000;
        if (D_1F80004C.scr36ac->unk84) {
            D_1F80004C.scr36ac->unk84 = 0;
        } else if (func_800F37C4_ovl07(e)) {
            e->x_speed = -0x30000;
        }
        e->base.unk5 = 4;
    }
}

s32 func_800F37C4_ovl07(void) {
    if (!(random_byte() & 7)) {
        D_1F80004C.bytes[0x84] = 1;
        return 1;
    }
    return 0;
}

#define D_800EEC60_ovl00 func_800F3804_ovl07
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800F462C_ovl02 D_80101150_ovl07
#define D_800F4630_ovl02 D_80101154_ovl07
#define D_800F4634_ovl02 D_80101158_ovl07
#define D_800F4638_ovl02 D_8010115C_ovl07
#define D_800F463C_ovl02 D_80101160_ovl07
#define D_800F46E8_ovl02 D_8010120C_ovl07
#define func_800F2B54_ovl02 func_800F55B4_ovl07
#define func_800F0DAC_ovl02 func_800F380C_ovl07
#define D_800F4620_ovl02 D_80101144_ovl07
#define D_800F4624_ovl02 D_80101148_ovl07
#define D_800F4628_ovl02 D_8010114C_ovl07
#define D_800F4714_ovl02 D_80101238_ovl07
#define D_800F4738_ovl02 D_8010125C_ovl07
#define func_800F104C_ovl02 func_800F3AAC_ovl07
#define D_800F463E_ovl02 D_80101162_ovl07
#define D_800F463F_ovl02 D_80101163_ovl07
#define func_800F1274_ovl02 func_800F3CD4_ovl07
#define func_800F14C8_ovl02 func_800F3F28_ovl07
#define func_800F1714_ovl02 func_800F4174_ovl07
#define func_800F195C_ovl02 func_800F43BC_ovl07
#define func_800F1BA4_ovl02 func_800F4604_ovl07
#define func_800F1DEC_ovl02 func_800F484C_ovl07
#define func_800F2038_ovl02 func_800F4A98_ovl07
#define func_800F228C_ovl02 func_800F4CEC_ovl07
#define D_800F4770_ovl02 D_80101294_ovl07
#define func_800F24D4_ovl02 func_800F4F34_ovl07
#include "shared/mains/func_800F0DAC_ovl02.c"
#undef func_800F0DAC_ovl02
#undef D_800F462C_ovl02
#undef D_800F4630_ovl02
#undef D_800F4634_ovl02
#undef D_800F4638_ovl02
#undef D_800F46E8_ovl02
#undef func_800F2B54_ovl02
#undef func_800F104C_ovl02
#undef D_800F4620_ovl02
#undef D_800F4624_ovl02
#undef D_800F4628_ovl02
#undef D_800F4714_ovl02
#undef D_800F4738_ovl02
#undef func_800F1274_ovl02
#undef D_800F463C_ovl02
#undef D_800F463E_ovl02
#undef D_800F463F_ovl02
#undef func_800F14C8_ovl02
#undef func_800F1714_ovl02
#undef func_800F195C_ovl02
#undef func_800F1BA4_ovl02
#undef func_800F1DEC_ovl02
#undef func_800F2038_ovl02
#undef func_800F228C_ovl02
#undef func_800F24D4_ovl02
#undef D_800F4770_ovl02

#define D_800F4844_ovl05 D_80101240_ovl07

#define func_800EEA80_ovl05 func_800F5030_ovl07
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_801012C4_ovl07

#define func_800EEA80_ovl05 func_800F506C_ovl07
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
