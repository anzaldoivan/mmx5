#include "types.h"
#include "mmx5/ovl50.h"
#include "mmx5/globals.h"
#define D_800FBC88_ovl50_as_AB ((D_8009A1F8_AB_t*)D_800FBC88_ovl50)

extern u8 D_80091C44;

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
