#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

extern void (*D_800FE1B8_ovl28[])(Obj6BD4*);

void func_800F4D7C_ovl28(Obj6BD4* obj) {
    if (g_Player.character == 0) {
        ZeroObjectState();
        return;
    }
    obj->prevX = obj->x;
    obj->prevY = obj->y;
    D_800FE1B8_ovl28[obj->state](obj);
    func_8002FB58(obj);
}
