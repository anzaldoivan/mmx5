#include "types.h"
#include "mmx5/globals.h"

void func_800FA678_ovl54(Ovl45State* s) {
    background_objects.w[2] += 0x20000;
    if (++s->unk4 >= 0x60) {
        open_message_box(0x55, 0xFF, 0);
        ((s16*)&background_objects.w[2])[1] = 0x2C0;
        s->unk1++;
    }
}
