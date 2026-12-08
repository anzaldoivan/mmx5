#include "types.h"
#include "mmx5/globals.h"

void func_800FA1B8_ovl47(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x20, 0xFF, 0);
        background_objects.u[0xAB] = 1;
        *(s32*)(background_objects.u + 0x5C) = 0x300000;
        *(s32*)(background_objects.u + 0x60) = 0;
        background_objects.u[0x57] = 1;
        background_objects.u[0xA0] = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}
