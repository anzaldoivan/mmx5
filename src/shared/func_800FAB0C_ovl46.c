#include "types.h"
#include "mmx5/globals.h"

extern u8 D_80091C44;
extern void start_fade_out(s8 arg);
extern s32 func_80017E54(s32);

void func_800FAB0C_ovl46(UnkObj* e) {
    if (--e->unk6 == 0) {
        background_objects.t.unkB6 += 0x100;
        if ((s16)background_objects.t.unkB6 >= 0x300) {
            background_objects.t.unkB6 = 0;
        }
        e->unk6 = 0x3C;
    }
    background_objects.t.unkF4 = 1;
    if (D_80091C44 == 0) {
        start_fade_out(8);
        func_80017E54(3);
        e->unk1++;
    }
}
