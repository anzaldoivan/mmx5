#include "types.h"
#include "mmx5/globals.h"

extern void stop_sound(u8, u8);

void func_800F2178_ovl00(MainObj* arg0) {
    if (--arg0->ext.main_10.unk7C != -1) {
        if (((Ent2*)arg0)->unk2 == 1) {
            stop_sound(2, 0xF);
        }
        func_8002D720(arg0);
    }
}
