#include "types.h"
#include "mmx5/globals.h"

extern void func_800F1080_ovl00(u8* obj);
extern int func_8002D7A0();
extern s8 g_checkpoint;
extern s16 g_camera_x;

void func_800F11BC_ovl00(u8* obj) {
    if (*(s8*)(obj + 4) == 0) {
        func_800F1080_ovl00(obj);
        return;
    }
    ((s32(*)())animate_object)(obj);
    if (g_checkpoint == 0) {
        *(s16*)(obj + 0xA) = *(u16*)(obj + 0x54) - (g_camera_x * 5) / 4;
        func_8002D9EC(obj, 0x60, 0x60);
    } else {
        func_8002D7A0(obj);
    }
}
