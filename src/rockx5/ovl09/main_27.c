#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800FB4F8_ovl09

#define func_800EEA80_ovl05 func_800F82C4_ovl09
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F8300_ovl09(MainObj* a0) {
    if ((*(s8*)&a0->base.unk5) != 0 && (*(s8*)&a0->unk5C) <= 0) {
        start_player_event(0x14, g_Player.facing);
        a0->unk5C = 0;
        a0->base.unk4 = 2;
        a0->base.unk5 = 0;
        a0->base.unk6 = 0;
    } else {
        D_800FB510_ovl09[(*(s8*)&a0->base.unk5)](a0);
    }
}

#define D_800FA214_ovl00 D_800FB51C_ovl09

#define func_800EEB64_ovl00 func_800F8388_ovl09
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_800F83C4_ovl09(MainObj* arg0) {
    PlayerObj* p = &g_Player;

    if (p->action == 0x14) {
        if (p->x_pos.i.hi - g_camera_x < 0xA0) {
            start_player_event(0x1D, 0x40);
        } else {
            start_player_event(0x1D, 0);
        }
        func_80028B18(0, 0x660, 0x870, D_800FB47C_ovl09);
        func_80028B18(0, 0x6B0, 0x870, D_800FB47C_ovl09 + 8);
        func_80028B18(0, 0x700, 0x870, D_800FB47C_ovl09 + 0x10);
        func_80028B18(0, 0x750, 0x870, D_800FB47C_ovl09 + 0x18);
        arg0->ext.main_27.unk7C = 0xB4;
        g_playthrough_state.u[0x24] = 0;
        *(s32*)(g_playthrough_state.u + 0x20) = 0;
        arg0->base.unk5++;
    }
}

void func_800F84B8_ovl09(MainObj* a0) {
    PlayerObj* p = &g_Player;

    if (p->facing == 0) {
        if (p->x_pos.i.hi - g_camera_x > 0xA0) {
            return;
        }
    } else {
        if (p->x_pos.i.hi - g_camera_x < 0xA0) {
            return;
        }
    }
    start_player_event(0x14, 0x40);
    D_1F80004C.bytes[0x86] = 1;
    a0->ext.main_27.unk7C = 3;
    a0->base.unk5++;
}

void func_800F8560_ovl09(MainObj* arg0) {
    u8* q;

    if (--arg0->ext.main_27.unk7C == 0) {
        ((s32(*)())func_8003D2C4)();
        q = background_objects.u;
        D_800D1C26 = 0;
        *(u16*)(q + 0x26) = *(u16*)(D_1F80004C.bytes + 0x80);
        *(u16*)(q + 0x24) = *(u16*)(D_1F80004C.bytes + 0x82);
        func_8002D720(arg0);
    }
}

extern void stop_sound(u8, u8);

void func_800F85D4_ovl09(u8* arg0) {
    if (D_1F80004C.bytes[0x84] == 2) {
        stop_sound(2, 0x26);
    }
    (*(u8**)(D_1F80004C.bytes + 0x80))[0x85] |= 1 << (((s8*)arg0)[2] - 1);
    (*(u8**)(D_1F80004C.bytes + 0x80))[0x84] |= 1 << (((s8*)arg0)[2] - 1);
    ZeroObjectState(arg0);
}

extern void stop_sound(u8, u8);

void func_800F866C_ovl09(s32 arg0) {
    stop_sound(2, 0x26);
    ZeroObjectState(arg0);
}

#define D_8007BD4C D_800FB528_ovl09

#define func_800532E0 func_800F86A0_ovl09
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F86DC_ovl09(MainObj* obj) {
    if (--obj->ext.main_27.unk7C == 0) {
        play_sound(0, 0xE, 0);
        obj->ext.main_27.unk7C = 2;
    }
    if (++*(s8*)&obj->unk5C == 0x78) {
        func_80028B18(0, 0x660, 0x870, D_800FB45C_ovl09);
        func_80028B18(0, 0x6B0, 0x870, D_800FB45C_ovl09 + 8);
        func_80028B18(0, 0x700, 0x870, D_800FB45C_ovl09 + 0x10);
        func_80028B18(0, 0x750, 0x870, D_800FB45C_ovl09 + 0x18);
        ((s32(*)())func_8003D2C4)();
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
    }
}

#define D_8007BD4C D_800FB530_ovl09

#define func_800532E0 func_800F87BC_ovl09
#include "shared/main/func_800532E0.c"
#undef func_800532E0
