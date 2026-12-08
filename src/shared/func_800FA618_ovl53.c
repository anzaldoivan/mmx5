#include "types.h"
#include "mmx5/globals.h"

extern u8 D_80091C44;

void func_800FA618_ovl53(UnkObj* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        p = background_objects.u;
        *(s16*)(p + 0xA) = 0x200;
        *(s16*)(p + 0xE) = 0;
        p[0x3] = 1;
        p[0x4C] = 1;
        *(s16*)(p + 0x5E) = 0x200;
        *(s16*)(p + 0x62) = 0;
        p[0x57] = 1;
        p[0xA0] = 1;
        p[0xAB] = 0;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}
