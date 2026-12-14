#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

void func_800EF400_ovl29(MainObj* arg0) {
    ((int*)arg0)[32] = 0;
    ((int*)arg0)[33] = 0;
    ((int*)arg0)[34] = 0;
    ((int*)arg0)[35] = 0;
    ((int*)arg0)[36] = 0;
    if ((*(u8*)&arg0->base.unk2) < 2) {
        despawn_object(arg0);
    } else {
        ZeroObjectState(arg0);
    }
}
