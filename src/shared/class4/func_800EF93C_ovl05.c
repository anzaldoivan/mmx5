#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern s32 is_far_off_screen(u8* a0);

void func_800EF93C_ovl05(Class4Obj* obj) {
    animate_object(obj);
    if (is_far_off_screen(obj) != 0 ||
        (((s32(*)())func_8002D9EC)(obj, 0x30, 0x10),
         obj->ext.class4_00.unk46 == 0)) {
        obj->base.unk4++;
    }
}
