#include "types.h"
#include "mmx5/globals.h"

extern s32 rsin(s32);
extern s32 D_800FB964_ovl52;

void func_800FAC54_ovl52(UnkObj* arg0) {
    s32 s;
    s32 v;
    u8* p;

    s = rsin(D_800FB964_ovl52);
    D_800FB964_ovl52 = (D_800FB964_ovl52 + 0x10) & 0xFFF;
    v = s << 4;
    if (v != 0) {
        v = s << 8;
    }
    p = background_objects.u;
    *(s32*)(p + 0xB4) = 0x2000000 - v;
    p[0xF4] = 1;
    arg0->unk4++;
    if (arg0->unk4 >= 90) {
        arg0->unk1++;
    }
}
