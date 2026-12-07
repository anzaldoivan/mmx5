#include "types.h"
#include "mmx5/globals.h"

extern s8 g_scene_page;

void func_800EF758_ovl21(u8* obj) {
    if (g_scene_page == 7) {
        obj[4] = 3;
        *(s16*)(obj + 0x42) = 0x7848;
    }
    func_8002D89C(obj);
}
