#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_80056410(EffectObj* arg0) {
    if (g_Player.dark_hold_state == 0) {
        D_8007D5D4[(*(signed char*)&arg0->base.unk4)](arg0);
    }
}
