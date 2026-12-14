#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl07.h"

#define D_800F4844_ovl05 D_80100914_ovl07

#define func_800EEA80_ovl05 func_800F15A4_ovl07
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F15E0_ovl07(u8* arg0) {
    arg0[4]++;
    if (g_checkpoint == 0) {
        arg0[5] = 0;
        return;
    }
    D_800E92F8 = 1;
    if (g_checkpoint != 4) {
        background_objects.u[0xAC] = 1;
        *(s16*)(background_objects.u + 0xE8) = 0xC80;
        *(s16*)(background_objects.u + 0xEA) = 0xF0;
        background_objects.u[0xF4] = 1;
    } else {
        background_objects.u[0xAC] = 0xB;
        *(s16*)(background_objects.u + 0xE8) = 0;
        *(s16*)(background_objects.u + 0xEA) = -0x238;
        background_objects.u[0xF4] = 1;
    }
    arg0[4]++;
}

void func_800F1670_ovl07(u8* arg0) {
    u8* p = background_objects.u;

    if (*(s16*)(p + 0xA) == 0x1E00) {
        *(s16*)(p + 0xB2) = 0x1E00;
        *(s16*)(p + 0xB6) = 0;
        p[0xAC] = 1;
        *(s16*)(p + 0xE8) = 0xC80;
        *(s16*)(p + 0xEA) = 0xF0;
        p[0xF4] = 1;
        arg0[4]++;
    }
}

void func_800F16C4_ovl07(u8* arg0) {
    PlayerObj* p = &g_Player;
    s16 y;

    if (p->x_pos.u.hi >= 0x20C0 && p->x_pos.u.hi <= 0x21C0) {
        y = p->y_pos.i.hi;
        if (y >= 0x4D0) {
            if (y < 0x511) {
                background_objects.u[0xAC] = 0xB;
                *(s16*)(background_objects.u + 0xE8) = 0;
                *(s16*)(background_objects.u + 0xEA) = -0x238;
                background_objects.u[0xF4] = 1;
                arg0[4]++;
            }
        }
    }
}

#define D_800EEBA0_ovl00 func_800F1738_ovl07
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
