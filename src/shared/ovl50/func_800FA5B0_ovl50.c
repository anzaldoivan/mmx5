#include "types.h"
#include "mmx5/ovl50.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"

#define D_800FBC88_ovl50_as_AB ((BackgroundObjectsData8*)D_800FBC88_ovl50)

void func_800FA5B0_ovl50(Ovl45State* arg0) {
    UnkSpawn* s;

    if (++arg0->unk4 >= 30) {
        background_objects.tAB.unkAB = 0;
        if (D_800FBC88_ovl50_as_AB != 0) {
            D_800FBC88_ovl50_as_AB->unk3 = 0;
        }
        background_objects.tAB.unk8 = 0;
        background_objects.tAB.unkC = 0;
        background_objects.tAB.unk3 = 1;
        background_objects.tAB.unk4C = 1;
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0x40;
            s->unkE = 0x44;
            s->unk54 = 6;
        }
        arg0->unk4 = 1;
        arg0->unk1++;
    }
}

void func_800FA66C_ovl50(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x27, 0xFF, 0);
        arg0->unk1++;
    }
}

void func_800FA6B8_ovl50(UnkObj* obj) {
    UnkSpawn* s;

    if (D_80091C44 == 0) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0x100;
            s->unkE = 0x7C;
            s->unk54 = 7;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FA734_ovl50(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x28, 0xFF, 0);
        arg0->unk1++;
    }
}

#define D_800FBC88_ovl50_as_AB ((BackgroundObjectsData8*)D_800FBC88_ovl50)

void func_800FA780_ovl50(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.tAB.unk8 = 0x80000;
        background_objects.tAB.unkC = 0x800000;
        background_objects.tAB.unk4C = 1;
        background_objects.tAB.unk57 = 0;
        background_objects.tAB.unkB0 = 0;
        background_objects.tAB.unkB4 = 0;
        background_objects.tAB.unkF4 = 1;
        background_objects.tAB.unkAB = 1;
        D_800FBC88_ovl50_as_AB->unk3 = 1;
        D_800FBC88_ovl50_as_AB->unk36 = 2;
        arg0->unk4 = 0;
        background_objects.tAB.unk3 = 0;
        open_message_box(0x29, 0xFF, 0);
        arg0->unk1++;
    }
}

void func_800FA820_ovl50(u8* arg0) {
    if (D_80091C44 == 0) {
        background_objects.u[3] = 1;
        arg0[1]++;
    }
}

void func_800FA858_ovl50(Ovl45State* arg0) {
    background_objects.u[0x4C] = 1;
    *(s32*)(background_objects.u + 0xC) += 0xC0000;
    arg0->unk4++;
    if (arg0->unk4 >= 10) {
        *(s32*)(background_objects.u + 0xC) = 0xF80000;
        open_message_box(0x2A, 0xFF, 0);
        arg0->unk1++;
    }
}

#define D_800FBC88_ovl50_as_AB ((BackgroundObjectsData8*)D_800FBC88_ovl50)

void func_800FA8E0_ovl50(UnkObj* arg0) {
    if (D_80091C44 == 0) {
        background_objects.tAB.unk3 = 0;
        background_objects.tAB.unk57 = 0;
        D_800FBC88_ovl50_as_AB->unk36 = 0x22;
        background_objects.tAB.unkB0 = 0;
        background_objects.tAB.unkB4 = 0x1000000;
        background_objects.tAB.unkF4 = 1;
        arg0->unk4 = 0;
        arg0->unk6 = 0;
        arg0->unk1++;
    }
}

void func_800FA944_ovl50(Actor50* arg0) {
    open_message_box(0x2B, 0xFF, 0);
    play_sound(2, 0x4F, 0);
    arg0->step++;
}

void func_800FA990_ovl50(X5Data3* arg0) {
    if (++arg0->unk6 & 1) {
        D_8009A2AE = (random_byte() % 5) + 0x104;
    } else {
        D_8009A2AE = 0x100;
    }
    if (D_80091C44 == 0) {
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}
