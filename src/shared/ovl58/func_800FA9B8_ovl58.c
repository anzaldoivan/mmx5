#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"

void func_800FA9B8_ovl58(UnkObj* arg0) {
    if (D_80091C44 == 0) {
        arg0->unk4 = 0;
        arg0->unk6 = 0;
        arg0->unk1++;
        play_sound(2, 0x58, 0);
    }
}

void func_800FAA00_ovl58(UnkObj* arg0) {
    arg0->unk4++;
    if (arg0->unk4 == 4) {
        (&background_objects.t)->unkE = 0x200;
        arg0->unk6++;
    } else if (arg0->unk4 == 8) {
        (&background_objects.t)->unkE = 0;
        arg0->unk4 = 0;
        if (arg0->unk6 >= 9) {
            arg0->unk1++;
        }
    }
    (&background_objects.t)->pad49[3] = 1;
}

void func_800FAA8C_ovl58(UnkObj* arg0) {
    background_objects.t.pad0[3] = 0;
    background_objects.t.unk57 = 0;
    *(s16*)&background_objects.t.padA1[0xB2 - 0xA1] = 0;
    background_objects.t.padA1[0xAB - 0xA1] = 1;
    background_objects.t.unkF4 = 1;
    background_objects.t.unkB6 = 0x100;
    arg0->unk4 = 0;
    play_sound(2, 0x59, 0);
    arg0->unk1++;
}
