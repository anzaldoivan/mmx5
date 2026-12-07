#include "types.h"
#include "mmx5/globals.h"

void func_800FA678_ovl53(Ovl45State* s) {
    D_8009A1F8.t8.unk8 += 0x20000;
    if (++s->unk4 >= 0x60) {
        open_message_box(0x50, 0xFF, 0);
        ((s16*)&D_8009A1F8.t8.unk8)[1] = 0x2C0;
        s->unk1++;
    }
}
