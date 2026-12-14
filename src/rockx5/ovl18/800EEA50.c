#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl18.h"
#include "mmx5/ovl05.h"
#include "mmx5/object.h"

extern void func_800EED68_ovl18(u8* arg0);

void func_800EEA50_ovl18(u8* arg0) {
    if ((u8)((u8)g_playthrough_state.s[0x1D] - 2) < 8) {
        D_8009A24C[0].unk3 = 0;
    }
    if (g_playthrough_state.s[0x1D] == 1 ||
        (u8)((u8)g_playthrough_state.s[0x1D] - 0xB) < 8) {
        func_80028B18(0, 0xD30, 0x590, D_800F6CCC_ovl18);
        *(s16*)(arg0 + 0x1A) = 1;
        arg0[0x1C] = 2;
    } else {
        *(s16*)(arg0 + 0x1A) = 0;
        arg0[0x1C] = 0;
    }
    if (g_playthrough_state.s[0x1D] >= 0x15) {
        background_objects.u[0x58] = 2;
        *(s16*)(background_objects.u + 0x94) = -0x7EE;
        *(s16*)(background_objects.u + 0x96) = -0x150;
        background_objects.u[0xAC] = 1;
        *(s16*)(background_objects.u + 0xE8) = 0xA90;
        *(s16*)(background_objects.u + 0xEA) = 0x590;
        background_objects.u[0xA0] = 1;
        background_objects.u[0xF4] = 1;
        arg0[5] = 1;
        arg0[6] = 0;
        arg0[4]++;
        func_800EED68_ovl18(arg0);
        return;
    }
    arg0[5] = 0;
    arg0[6] = 0;
    *(s16*)(arg0 + 0x14) = 0;
    *(s16*)(arg0 + 0x18) = 0;
    arg0[4]++;
    func_800EED68_ovl18(arg0);
}

void func_800EEB94_ovl18(u8* arg) {
    D_800D50DC = 1;
    D_8009A42C = 1;
    D_80093E66 = 1;
    func_8002C1C8();
    D_80093DD0[2] |= 0x4F000;
    arg[6]++;
    *(s16*)(arg + 0x16) = 0;
}

void func_800EEC00_ovl18(u8* arg0) {
    u8* p;
    s32 u;
    s32 v;

    if ((s16)(++*(s16*)(arg0 + 0x16) % 3) == 0) {
        D_800D50DE++;
        D_8009A42E += 0x20;
        D_80093E68 += 0x400;
        if (D_800D50DE >= 0x1F) {
            *(s16*)(arg0 + 0x18) = 0;
            arg0[6]++;
            p = background_objects.u;
            p[0x58] = 2;
            *(s16*)&background_objects.bg[1].unk40 = -0x7EE;
            *(s16*)&background_objects.bg[1].unk42 = -0x150;
            p[0xAC] = 1;
            background_objects.bg[2].unk40 = 0xA90;
            background_objects.bg[2].unk42 = 0x590;
            p[0xA0] = 1;
            p[0xF4] = 1;
            D_80093E66 = D_8009A42C = D_800D50DC = D_800E92F8 = 1;
            func_8002C1C8();
            do { // !FAKE: fence issues the 0x3E0 load before the D_800D50DE store
                u = 0x1F;
                v = 0x3E0;
            } while (0);
            D_800D50DE = u;
            D_8009A42E = v;
            u = 0x7C00;
            D_80093E68 = u;
            D_80093DD0[2] |= 0x40000;
            D_80093DD0[2] |= 0x20000;
            *(s16*)(arg0 + 0x16) = 0;
        }
    }
}

void func_800EED68_ovl18(u8* arg0) {
    PlayerObj* p = &g_Player;
    u8* b;
    PlayerObj* q;
    PlayerObj* r;

    if (p->dark_hold_state == 0) {
        ((void (*)(u8*))D_800F6CF4_ovl18[*(s8*)(arg0 + 5)])(arg0);
        *(u16*)(arg0 + 0x14) += 1;
    }
    if (*(s16*)(arg0 + 0x1A) == 0) {
        b = background_objects.u;
        if (*(s16*)(b + 0x26) == 0xBA0 && *(s16*)(b + 0x2A) == 0x5A0 &&
            p->y_pos.i.hi >= 0x5C0) {
            ((s32(*)())func_80028B18)(0, 0xD30, 0x590, D_800F6CCC_ovl18);
            *(s16*)(arg0 + 0x1A) = 1;
        }
    }
    switch (*(s8*)(arg0 + 0x1C)) {
    case 0:
        q = &g_Player;
        if ((u16)(q->x_pos.u.hi - 0xD30) < 0x40 &&
            (u16)(q->y_pos.u.hi - 0x510) < 0x80) {
            ((s32(*)())start_player_event)(0x14, q->facing);
            *(s8*)(arg0 + 0x1C) = 1;
        }
        break;
    case 1:
        r = &g_Player;
        if (r->action == 0x14) {
            ((s32(*)())func_8003D2C4)();
            *(s8*)(arg0 + 0x1C) = 2;
        }
        break;
    }
}

#define D_800F4844_ovl05 D_800F6CC0_ovl18

#define func_800EEA80_ovl05 func_800EEED0_ovl18
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
