#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl58.h"

extern void start_fade_in(s32);

void func_800FA454_ovl58(u8* arg0) {
    Class6Obj* p;

    background_objects.u[3] = 0;
    background_objects.u[0xAB] = 0;
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xA;
        p->ext.class6_ovl58_1.unk36 = 0x11;
        p->base.unk2 = 0;
        D_800FB5F0_ovl58 = p;
    }
    start_fade_in(8);
    arg0[1]++;
}
