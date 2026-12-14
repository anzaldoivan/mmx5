#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/ovl08.h"

extern s32 func_8003240C(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);
extern s32 func_800326BC(Class5Obj* a0);
extern void func_80032F70(Class5Obj* a0);

void func_800F1B78_ovl08(u8* obj) {
    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    if (g_Player.dark_hold_state == 0) {
        animate_object(obj);
        ((void (*)(u8*))D_800F3E74_ovl08[*(s8*)(obj + 5)])(obj);
    } else if (g_report_kind != 0) {
        play_sound(5, 0x14, 0);
    }
    if (g_Player.unkF8 == 0) {
        s16 g = g_Player.x_pos.i.hi;
        s16 o = *(s16*)(obj + 0xA);
        if (((g - o) < 0 ? (o - g) : (g - o)) < 0x31) {
            func_8003240C(obj);
        }
    }
    func_80032F70(obj);
    func_80033024(obj);
    func_800326BC(obj);
    func_8002D9EC(obj, 0x20, 0x20);
    func_8003258C(obj);
}
