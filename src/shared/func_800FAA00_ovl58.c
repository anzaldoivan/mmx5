#include "types.h"
#include "mmx5/globals.h"

void func_800FAA00_ovl58(UnkObj* arg0) {
    arg0->unk4++;
    if (arg0->unk4 == 4) {
        (&background_objects.t)->unkE = 0x200;
        arg0->unk6++;
    } else if (arg0->unk4 == 8) {
        (&background_objects.t)->unkE = 0;
        arg0->unk4 = 0;
        if (arg0->unk6 >= 9) {
            arg0->unk1++;
        }
    }
    (&background_objects.t)->pad49[3] = 1;
}
