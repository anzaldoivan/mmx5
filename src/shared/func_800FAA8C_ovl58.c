#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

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
