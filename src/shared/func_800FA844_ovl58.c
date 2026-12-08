#include "types.h"
#include "mmx5/globals.h"

extern u8 D_80091C44;

void func_800FA844_ovl58(UnkObj* arg0) {
    if (D_80091C44 == 0) {
        background_objects.u[0x3] = 1;
        *(s16*)(background_objects.u + 0xA) = 0;
        *(s16*)(background_objects.u + 0xE) = 0;
        background_objects.u[0x4C] = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}
