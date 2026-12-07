#include "types.h"
#include "mmx5/globals.h"

extern s8 g_scene_page;
extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F2C1C_ovl20(u8* a0) {
    if (g_scene_page == 6) {
        set_animation_frame(a0, 0, 1);
    } else {
        set_animation_frame(a0, 0, 0);
    }
    func_8002D9EC(a0, 0x80, 0x80);
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);
extern u8 g_select_slot;

void show_select_slot_ovl20(u8* arg0) {
    set_animation_frame(arg0, 1, (s8)g_select_slot);
    func_8002D9EC(arg0, 0x80, 0x80);
}

extern s8 g_scene_page;
extern u8 D_800F6DFB_ovl20;

void func_800F2CC4_ovl20(u8* obj) {
    ((s32(*)())animate_object)(obj);
    if (g_scene_page == 6 || D_800F6DFB_ovl20 == 1) {
        obj[3] = 0;
    } else {
        func_8002D9EC(obj, 0x80, 0x80);
    }
}

void func_800F2D20_ovl20(u8* a0) {
    func_8002D9EC(a0, 0x80, 0x80);
}
