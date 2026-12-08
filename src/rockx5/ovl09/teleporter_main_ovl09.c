#include "types.h"
#include "mmx5/globals.h"

extern void (*D_800FB29C_ovl09[])(u8* obj);
extern s32 func_8002D800(u8* obj);

void teleporter_main_ovl09(u8* obj) {
    D_800FB29C_ovl09[((s8*)obj)[5]](obj);
    animate_object(obj);
    if (func_8002D800(obj) == 0) {
        is_on_screen(obj);
    } else {
        obj[4] = 2;
    }
}
