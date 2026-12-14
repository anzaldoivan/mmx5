#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/ovl05.h"
#include "mmx5/movement.h"

extern void func_800F08F8_ovl05(u8*, u8);

void func_800F0800_ovl05(Class5Obj* arg0) {
    if (arg0->unk45 == 1) {
        switch (D_1F80004C.obj0470->unk86) {
        case 1:
            set_animation(arg0, 0xC);
            break;
        case 0:
        case 2:
            set_animation(arg0, 0xB);
            break;
        case 3:
            set_animation(arg0, 0xD);
            break;
        case 4:
            arg0->base.unk5 = 2;
            arg0->base.unk6 = 0;
            break;
        }
        D_1F80004C.obj0470->unk86++;
    }
    if (arg0->unk45 == 2) {
        play_sound(0, 0x23, 0);
        func_800F08F8_ovl05(arg0, 1);
    }
}

#include "shared/ovl05/func_800F08F8_ovl05.c"

#define D_800EEC60_ovl00 func_800F09C0_ovl05
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/ovl05/func_800F09C8_ovl05.c"
