#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F7244_ovl28(VisualObj* obj) {
    animate_object(obj);
    if (obj->ext.visual_0B.unk45 == 1) {
        obj->base.unk4++;
    }
}
