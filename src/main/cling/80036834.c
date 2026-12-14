#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/cling.h"

extern s32 try_wall_jump(u8* arg0);
extern s32 is_pressing_into_wall(u8* arg0);
extern void func_8003A94C(u8* obj);
extern void player_enter_land(void);
extern void func_8003AEF0(u8* arg0);
extern void func_8003D344(void* arg0);
extern s32 func_8003EFE0(u8* arg0);
extern s32 func_80043B08(u8* arg0);

void update_wall_slide(u8* obj) {
    if (obj[0x89] & 8) {
        player_enter_land();
        return;
    }
    if (*(s8*)(obj + 0xD3) == 0) {
        if (func_8003EFE0(obj) != 0) {
            return;
        }
        if (func_80043B08(obj) != 0) {
            return;
        }
        if (obj[0x89] & 3) {
            goto rest; // !FAKE: goto kept for the matching branch layout
        }
    }
    func_8003A94C(obj);
    return;
rest: // !FAKE: label kept for the matching branch layout
    if (try_wall_jump(obj) != 0) {
        return;
    }
    if (is_pressing_into_wall(obj) != 0) {
        animate_object(obj);
        move_object(obj);
        func_8003D344(obj);
        player_update_animation_shooting(obj, 0xF);
        return;
    }
    func_8003AEF0(obj);
}

extern void player_enter_land(void);
extern void func_8003A94C(u8* obj);
extern s32 func_8003EFE0(u8* arg0);
extern s32 func_800439A8(u8* obj);
extern void func_8003D344(void* arg0);

void func_80036920(u8* obj) {
    s32 t;

    if (obj[0x89] & 8) {
        player_enter_land();
        return;
    }
    if (*(s8*)(obj + 0xD3) != 0) {
        func_8003A94C(obj);
        return;
    }
    if (func_8003EFE0(obj) == 0 && func_800439A8(obj) == 0) {
        animate_object(obj);
        apply_object_motion(obj);
        func_8003D344(obj);
        t = obj[0x8A] - 1;
        obj[0x8A] = t;
        if ((t << 24) == 0) {
            *(s32*)(obj + 0x20) = 0;
            obj[5] = 7;
            obj[6] = 0;
            return;
        }
        player_update_animation_shooting(obj, 0xB);
    }
}

void func_800369F4(u8* arg0) {
    func_80043B88(arg0);
    if (player_check_script(arg0) == 0) {
        animate_object(arg0);
        D_80074718[(s8)arg0[6]](arg0);
    }
}
