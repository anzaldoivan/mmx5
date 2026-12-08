#include "types.h"
#include "mmx5/globals.h"

extern void start_fade_in(s32);

void func_800FA0E4_ovl40(UnkObj* obj) {
    u8* p = background_objects.u;

    p[0x3] = 0;
    p[0x57] = 0;
    start_fade_in(8);
    obj->unk1++;
}
