#include "types.h"
#include "mmx5/globals.h"

extern s32 D_800E92F8;

void func_800FAE70_ovl58(UnkObj* arg0) {
    arg0->unk4++;
    if (arg0->unk4 >= 61) {
        background_objects.t.pad0[3] = 0;
        background_objects.t.unk57 = 0;
        *(s16*)&background_objects.t.padA1[0xB2 - 0xA1] = 0;
        background_objects.t.unkB6 = 0x400;
        background_objects.t.unkF4 = 1;
        D_800E92F8 = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}
