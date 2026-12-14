#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern void func_80055E2C(void* arg0, void* arg1);

void func_80055568(VisualObj* obj) {
    void* a1 = obj->ext.visual_23.unk50;

    if (*(s8*)a1 == 0) {
        ZeroObjectState();
        return;
    }
    if (*(s8*)&obj->base.unk4 == 0) {
        func_80055E2C(obj, a1);
    } else if ((u8)g_Player.unkF5 == 1) {
        ZeroObjectState(obj);
        return;
    } else {
        animate_object(obj);
    }
    func_8002D9EC(obj, 0x88, 0x88);
}
