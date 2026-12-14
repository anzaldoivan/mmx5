#include "types.h"
#include "mmx5/object.h"

void func_80046030(WeaponObj* arg0) {
    arg0->base.on_screen = 0;
    arg0->base.unk4 = 3;
    *(s32*)&arg0->unk50 = 0;
    *(s32*)&arg0->unk68 = 0;
}
