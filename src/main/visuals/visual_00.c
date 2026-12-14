#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/visuals.h"

void func_8004F38C(VisualObj* obj) {
    PlayerObj* g = &g_Player;

    if ((s8)(u8)g->action == 0x14) {
        ZeroObjectState(obj);
    } else {
        ((void (*)(u8*, u8*))D_8007B5C0[(s8)obj->base.unk4])(obj, g);
    }
}
