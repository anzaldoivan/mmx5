#include "types.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/ovl39.h"

#define D_8007BD4C D_800FEC04_ovl39

#define func_800532E0 func_800FCC28_ovl39
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FCA50_ovl39 func_800FCC64_ovl39
#include "shared/ovl39/func_800FCA50_ovl39.c"
#include "mmx5/ovl39.h"
#undef func_800FCA50_ovl39

void func_800FCCC0_ovl39(u8* o) {
    u8* c;

    if (--*(s16*)(o + 0x7C) == 0) {
        if (*(s16*)(o + 0x7E) != 5) {
            c = func_8002D1A4();
            if (c != 0) {
                c[0] = 0x61;
                c[1] = 0x28;
                c[2] = o[0x7E] + 6;
                *(u16*)(c + 0x40) = *(u16*)(o + 0x40);
                *(s32*)(c + 0x30) = *(s32*)(o + 0x30);
                *(s32*)(c + 0x3C) = *(s32*)(o + 0x3C);
                *(u16*)(c + 0x42) = *(u16*)(o + 0x42) & 0x7FFF;
                c[0x15] = o[0x15];
                *(u8**)(c + 0x7C) = o;
            }
            *(s16*)(o + 0x7C) = 0x28;
            *(s16*)(o + 0x7E) = *(s16*)(o + 0x7E) + 1;
            return;
        }
        o[6]++;
    }
}

void func_800FCDA4_ovl39(u8* arg0) {
    u8 c;

    if (D_1F80004C.bytes[0x8B] == 1) {
        D_1F80004C.bytes[0x8B] = 0;
        c = ++D_1F80004C.bytes[0x87];
        c = D_800FEB34_ovl39[c + D_1F80004C.bytes[0x86] * 2];
        arg0[6] = 0;
        arg0[5] = c;
    }
}

#define D_800EEC60_ovl00 func_800FCE14_ovl39
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800FCE1C_ovl39(u8* arg0, u8 arg1, u8* arg2) {
    u8* p;
    u8* q;

    if (arg1) {
        p = background_objects.u;
        *(s16*)(p + 0x96) = 0x100;
        play_sound(2, 0xA5, arg0);
    } else {
        q = background_objects.u;
        *(s16*)(q + 0x96) = 0;
    }
    p = background_objects.u;
    p[0xA0] = 1;
}

#define D_800EEC60_ovl00 func_800FCE80_ovl39
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800FCE88_ovl39(MainObj* arg0) {
    arg0->unk18.w = arg0->base.x_pos.val;
    arg0->unk1C.w = arg0->base.y_pos.val;
    D_800FEC24_ovl39[(s8)arg0->base.unk4](arg0);
    if ((s8)((MainObj*)arg0->ext.main_ovl39_1.unk7C)->base.unk4 == 2) {
        arg0->ext.main_ovl39_1.unk84 = 0;
        arg0->base.unk4 = 2;
    }
}

#define D_800EEC60_ovl00 func_800FCEFC_ovl39
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800FCF04_ovl39(u8* p) {
    if (((s8*)p)[2] == 0) {
        p[0x15] = 0;
        *(s16*)(p + 0xA) = 0x12E0;
        *(s32*)(p + 0x20) = -0x18000;
    } else {
        p[0x15] = 0x40;
        *(s16*)(p + 0xA) = 0x1140;
        *(s32*)(p + 0x20) = 0x18000;
    }
    *(s16*)(p + 0xE) = 0x820;
    *(s32*)(p + 0x28) = 0;
    *(s32*)(p + 0x24) = 0;
    *(s32*)(p + 0x2C) = 0;
    p[6]++;
}

void func_800FCF70_ovl39(MainObj* arg0) {
    move_object(arg0);
    if ((arg0->base.unk2 == 0 && arg0->base.x_pos.i.hi < 0x1291) ||
        (arg0->base.unk2 == 1 && arg0->base.x_pos.i.hi >= 0x1190)) {
        arg0->base.unk6++;
    }
}

void func_800FCFE4_ovl39(u8* arg0) {
    if ((*(u8**)(arg0 + 0x7C))[0x85] != 0) {
        arg0[5] = 6;
        arg0[6] = 0;
    }
}

#define D_8007BD4C D_800FEC30_ovl39

#define func_800532E0 func_800FD00C_ovl39
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800FD048_ovl39(MainObj* arg0) {
    move_object(arg0);
    if (arg0->base.unk2 == 0 && arg0->base.x_pos.i.hi >= 0x1290) {
        arg0->base.unk6++;
    } else if (arg0->base.unk2 == 1 && arg0->base.x_pos.i.hi < 0x1191) {
        arg0->base.unk6++;
    }
}

void func_800FD0C4_ovl39(MainObj* e) {
    u8 t = e->ext.main_ovl39_2.unk7C->unk89;
    if (t == 1) {
        e->ext.main_ovl39_2.unk87 = 6;
        e->ext.main_ovl39_2.unk88 = t;
    }
    if (e->ext.main_ovl39_2.unk7C->unk7 != 0x11) {
        e->base.unk5 = 7;
    } else {
        e->ext.main_ovl39_2.unk88++;
        e->base.unk5 = D_800FEB3C_ovl39[e->ext.main_ovl39_2.unk87]
                                       [e->ext.main_ovl39_2.unk88];
    }
    if ((s8)e->base.unk5 == 2) {
        e->ext.main_ovl39_2.unk82 = 180;
    }
    e->base.unk6 = 0;
}

#define D_800EEC60_ovl00 func_800FD15C_ovl39
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
