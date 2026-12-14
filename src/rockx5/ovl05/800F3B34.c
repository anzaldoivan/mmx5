#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

#define D_800EEBA0_ovl00 func_800F3B34_ovl05
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl05.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8002B5B4(s32);

void func_800F3B54_ovl05(u8* arg0) {
    u8* p;
    s16 t;
    u16 a;

    if (g_checkpoint == 2) {
        p = background_objects.u;
        a = *(u16*)(p + 0xA);
        *(s16*)(arg0 + 0xE) = 0xB40;
        *(s16*)(arg0 + 0xA) = a - 0x10;
        D_800F595C_ovl05 = 0x600;
        D_800F595E_ovl05 = 0xA00;
        D_800F5964_ovl05[1] = 0;
        p[0xA6] = 0;
        p[0x57] = 0;
        p[0x98] = 0;
        arg0[0x80] = 0;
        *(s16*)(arg0 + 0x7C) = 0;
        arg0[4]++;
        t = ((func_8002B5B4(0x25) << 16) >> 14) + 0x1A;
        load_palette(0x61, D_800F5648_ovl05, 1);
        load_palette(t, D_800F5668_ovl05, 1);
    }
}

#define D_800EEBA0_ovl00 func_800F3C24_ovl05
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800F3C44_ovl05(u8* o) {
    Class4Obj* p;

    if (g_Player.x_pos.i.hi < 0x471) {
        return;
    }
    if (++*(s16*)(o + 0x7C) >= 0xF0) {
        *(s16*)(o + 0x7C) = 0;
        o[6] = 0;
        o[5]++;
    }
    *(s16*)(o + 0xA) = g_camera_x - 0x10;
    if (*(s16*)(o + 0x7C) < 0x3C) {
        return;
    }
    if (D_8009A420_as_s32 & 0xF) {
        return;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->ext.class4_ovl05_1.unk50 = o;
        p->base.active = 0x41;
        p->base.id = 0x14;
        p->base.unk2 = 3;
    }
}
#undef D_8009A420_as_s32

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800F3D0C_ovl05(u8* o) {
    Class4Obj* p;

    if (++*(s16*)(o + 0x7C) >= 0xB4) {
        *(s16*)(o + 0x7C) = 0;
        o[6] = 0;
        o[5]++;
    }
    *(s16*)(o + 0xA) = g_camera_x - 0x10;
    if (!(D_8009A420_as_s32 & 3)) {
        p = func_8002D27C();
        if (p != 0) {
            p->ext.class4_ovl05_1.unk50 = o;
            p->base.active = 0x41;
            p->base.id = 0x14;
            p->base.unk2 = 4;
        }
    }
    if (!(D_8009A420_as_s32 & 0x1F)) {
        func_8002A600(0xA, 1, 1);
    }
}
#undef D_8009A420_as_s32

extern void func_8002A600(s32, s32, s32);

void func_800F3DDC_ovl05(u8* arg0) {
    u8* p;
    s32 t;

    func_8002A600(0x30, 3, 2);
    p = background_objects.u;
    t = *(u16*)(p + 0xA) - 0x10;
    *(s16*)(arg0 + 0xA) = t;
    t = 1;
    p[0x57] = t;
    p[0xA6] = 0;
    p[0x98] = 0;
    *(s16*)(p + 0x5E) = D_800F595C_ovl05 - *(s16*)(arg0 + 0xA);
    *(s16*)(p + 0x62) = D_800F595E_ovl05 - *(s16*)(arg0 + 0xE);
    *(s16*)(arg0 + 0x7C) = 0;
    arg0[0x81] = 0;
    arg0[6]++;
    play_sound(2, 0x1A, arg0);
}

void func_800F3E7C_ovl05(u8* obj) {
    s32 i;
    u8* base;
    Class4Obj* s;
    s16 dx;

    i = obj[0x80];
    if (i < 3) {
        base = background_objects.u;
        do {
            dx = D_800F5894_ovl05[i] - *(u16*)(base + 0xA);
            if ((u16)dx < 0x141) {
                s = (u8*)func_8002D27C();
                if (s != 0) {
                    s->ext.class4_ovl05_1.unk50 = obj;
                    s->base.active = 0x41;
                    s->base.id = 0x14;
                    s->base.unk2 = obj[0x80];
                    obj[0x80]++;
                    D_800F5964_ovl05[0] = 1;
                }
            }
        } while (++i < 3);
    }
}

#define D_8007BD4C D_800F58DC_ovl05

#define func_800532E0 func_800F3F64_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
