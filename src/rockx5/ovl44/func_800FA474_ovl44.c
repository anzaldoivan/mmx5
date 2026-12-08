#include "types.h"
#include "mmx5/globals.h"

void func_800FA474_ovl44(Ovl45State* arg0) {
    background_objects.w[0x5C / 4] += 0xAAAAA;
    arg0->unk4++;
    if (arg0->unk4 >= 30) {
        ((s16*)background_objects.w)[0x5E / 2] = 0x200;
        open_message_box(0x11, 0xFF, 0);
        arg0->unk1++;
    }
}
