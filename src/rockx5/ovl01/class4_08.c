#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"

extern s32 func_8002A600(s32, s32, s32);

void func_800EEDEC_ovl01(Class4Obj* arg0) {
    PlayerObj* g;
    u8* s;
    PlayerObj* g0;
    u8* s0;
    Class4Obj* p;

    s0 = background_objects.u;
    if (*(s16*)(s0 + 0x5E) == 0x100) {
        g0 = &g_Player;
        if (g0->dark_hold_state == 0) {
            arg0->ext.class4_08.unk18++;
            if (arg0->ext.class4_08.unk18 & 1) {
                p = func_8002D27C();
                if (p != 0) {
                    p->base.active = 0x41;
                    p->base.id = 8;
                    p->base.unk2 = arg0->ext.class4_08.unk18 & 2;
                }
            }
        }
    }
    g = &g_Player;
    if (g->x_pos.i.hi >= 0x1CF0) {
        ((s32(*)())start_player_event)(0x14, 0x40);
        arg0->base.unk5++;
    }
    if (g->dark_hold_state == 0) {
        s = background_objects.u;
        if (*(s16*)(s + 0x2A) == *(s16*)(s + 0x28)) {
            if (--arg0->ext.class4_08.unk1C == 0) {
                func_8002A600(0x30, 2, 1);
                arg0->ext.class4_08.unk1C = 0xA0;
            }
        } else {
            *(s16*)(s + 0x34) = 0;
        }
    }
}

void func_800EEF28_ovl01(Class4Obj* arg0) {
    u8* s;
    PlayerObj* g;
    u8* q;
    s32 t;

    s = background_objects.u;
    if (*(s16*)(s + 0xA) < 0x1D31) {
        *(s32*)(s + 8) += arg0->ext.class4_08.unk14;
        *(u16*)(s + 0x26) = *(u16*)(s + 0xA);
        *(u16*)(s + 0x1E) = *(u16*)(s + 0xA);
        g = &g_Player;
        g->x_pos.val += arg0->ext.class4_08.unk14;
    }
    q = (u8*)arg0 + 0x14;
    t = arg0->ext.class4_08.unk1A - 1;
    q[6] = t;
    if ((t & 0xFF) == 0) {
        t = arg0->ext.class4_08.unk19 - 1;
        q[5] = t;
        if ((t & 3) == 0) {
            D_800C9310.b |= 1;
            arg0->ext.class4_08.unk19 = 4;
            D_800D50DE = 0;
            D_8009A42E = 0;
            D_80093E68 = 0;
            arg0->ext.class4_08.unk1A = 2;
            arg0->ext.class4_08.unk1B++;
        } else {
            D_800D50DE = 0x1F;
            D_8009A42E = 0x3E0;
            D_80093E68 = 0x7C00;
            arg0->ext.class4_08.unk1A = 1;
        }
        if (arg0->ext.class4_08.unk1B >= 3) {
            arg0->ext.class4_08.unk19 = 0;
            arg0->base.unk5++;
        }
    }
}

void func_800EF054_ovl01(Class4Obj* arg0) {
    u8* s;
    PlayerObj* g;
    s32 t;

    s = background_objects.u;
    if (*(s16*)(s + 0xA) < 0x1D31) {
        *(s32*)(s + 8) += arg0->ext.class4_08.unk14;
        *(u16*)(s + 0x26) = *(u16*)(s + 0xA);
        *(u16*)(s + 0x1E) = *(u16*)(s + 0xA);
        g = &g_Player;
        g->x_pos.val += arg0->ext.class4_08.unk14;
    }
    arg0->ext.class4_08.unk19++;
    if ((u8)(arg0->ext.class4_08.unk19 % 5) == 0) {
        t = D_800D50DE + 2;
        D_800D50DE = t;
        D_8009A42E += 0x40;
        D_80093E68 += 0x800;
        if ((u16)t >= 0x1F) {
            D_800E92F8 = 1;
            arg0->ext.class4_08.unk19 = 0x14;
            arg0->base.unk5++;
            *(u16*)(s + 0x26) = 0x2000;
            *(u16*)(s + 0x1E) = 0x2000;
            s[0x4C] = 1;
        }
    }
}

void func_800EF158_ovl01(Class4Obj* arg0) {
    ((void (*)(u8*))D_800FBFD4_ovl01[(*(s8*)&arg0->base.unk5)])(arg0);
    if ((*(s8*)&arg0->base.unk5) < 7) {
        PlayerObj* p = &g_Player;
        if (p->dark_hold_state != 0) {
            u8* q = background_objects.u;
            *(s16*)(q + 0x5E) += *(s16*)(q + 0xA) - *(s16*)(q + 0x16);
        } else {
            u8* q = background_objects.u;
            *(s32*)(q + 0x5C) += arg0->ext.class4_08.unk14;
        }
        {
            u8* q = background_objects.u;
            *(s16*)(q + 0x62) = *(s16*)(q + 0xE) + *(s16*)(q + 0xE) / 2 + 8;
            if (*(s16*)(q + 0x5E) < 0xE00) {
                if (*(s16*)(q + 0x5E) >= 0x400) {
                    *(s16*)(q + 0x5E) -= 0x400;
                    q[0xA0] = 1;
                } else if (*(s16*)(q + 0x5E) < 0) {
                    *(s16*)(q + 0x5E) += 0x400;
                    q[0xA0] = 1;
                }
            } else if (*(s16*)(q + 0x5E) >= 0x1200) {
                *(s16*)(q + 0x5E) -= 0x1200;
                q[0xA0] = 1;
            }
        }
        {
            u8* q = background_objects.u;
            q[0xA0] = 1;
        }
    } else {
        u8* q = background_objects.u;
        PlayerObj* p = &g_Player;
        *(s32*)(q + 0x5C) += p->x_pos.val - p->previous_x.val;
    }
    {
        u8* q = background_objects.u;
        if (arg0->ext.class4_08.unk1D == 0 && *(s16*)(q + 0xA) >= 0xEC0) {
            arg0->ext.class4_08.unk1D = 1;
        }
    }
    {
        u8* q = background_objects.u;
        if (arg0->ext.class4_08.unk1D == 1 && *(s16*)(q + 0xB2) == 0x200) {
            arg0->ext.class4_08.unk1D = 2;
            q[0xF6] = 5;
            q[0xF4] = 1;
        }
    }
    {
        if (arg0->ext.class4_08.unk1D == 2) {
            u8* q = background_objects.u;
            if (*(s16*)(q + 0xB2) == 0x400) {
                arg0->ext.class4_08.unk1D = 3;
                q[0xF5] = 4;
                q[0xF4] = 1;
            }
        }
    }
    {
        PlayerObj* p = &g_Player;
        if (p->dark_hold_state != 0) {
            u8* q = background_objects.u;
            *(s32*)(q + 0xB0) += (*(s32*)(q + 0x8) - *(s32*)(q + 0x14)) / 4;
        } else {
            u8* q = background_objects.u;
            *(s32*)(q + 0xB0) += arg0->ext.class4_08.unk14 >> 1;
        }
    }
}

#define D_800F4844_ovl05 D_800FBFBC_ovl01

#define func_800EEA80_ovl05 func_800EF3AC_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800FBFC8_ovl01

#define func_800EEA80_ovl05 func_800EF3E8_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
