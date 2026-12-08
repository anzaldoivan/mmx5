#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

#include "shared/func_800F15AC_ovl26.c"

/* Standalone twin of func_800F15AC_ovl26: g_camera_x + 0x100. */

extern s16 g_camera_x;

#define PLR ((Ent15AC*)&g_Player)
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800F16CC_ovl26(Ent15AC* o) {
    if (ABS(PLR->unkE - o->unkE) >= 4) {
        if (PLR->unkE >= o->unkE) {
            o->unk24 = -0x10000;
        } else {
            o->unk24 = 0x10000;
        }
    } else {
        o->unk24 = 0;
    }
    move_object(o);
    o->unkA = g_camera_x + 0x100;
    if (--o->unk7C == -1) {
        o->unk5 = 4;
        o->unk6 = 0;
    }
    if (ABS(PLR->unkA - o->unkA) < 0x21) {
        o->unk6 = 0;
    }
}
