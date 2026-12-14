#include "types.h"
#include "mmx5/globals.h"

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

void func_800FA88C_ovl58(UnkObj* arg0) {
    BackgroundObjectsData* p = &background_objects.t;

    p->pad49[0x4C - 0x49] = 1;
    *(s32*)&p->pad0[8] += 0x160000;
    arg0->unk4++;
    if (arg0->unk4 >= 16) {
        open_message_box(0x61, 0xFF, 0);
        p->unkA = 0x160;
        p->pad49[0x4C - 0x49] = 1;
        arg0->unk1++;
    }
}
