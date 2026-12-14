#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

extern void func_8003A94C(u8* obj);
extern s32 func_8003EFE0(u8* arg0);
extern void func_8003D344(void* arg0);

void update_wall_jump_push(u8* obj) {
    s32 hit;
    s32 m;
    s32 b;
    u8 f;

    if (((s8*)obj)[0xD3] != 0) {
        func_8003A94C(obj);
        return;
    }
    if (func_8003EFE0(obj) != 0) {
        return;
    }
    f = obj[0x89];
    b = f & 4;
    hit = b != 0;
    if (obj[0x15] != 0) {
        m = f & 2;
    } else {
        m = f & 1;
    }
    if (m != 0) {
        hit = 1;
    }
    if (hit != 0) {
        func_8003A94C(obj);
        return;
    }
    animate_object(obj);
    apply_object_motion(obj);
    func_8003D344(obj);
    if (--((s8*)obj)[0x8A] == 0) {
        *(s32*)(obj + 0x20) = 0;
        obj[6]++;
        return;
    }
    player_update_animation_shooting(obj, 0xE);
}

extern s32 try_air_dash(u8* self);
extern s32 func_800390A4(u8* p);
extern s32 try_enter_wall_cling(void* self);
extern s32 try_grab_ladder_from_air(u8* obj);
extern void func_8003D120(u8*);
extern void func_8003D344(void* arg0);
extern s32 func_8003EFE0(u8* arg0);
extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);
extern s32 func_80043904(u8* arg0);

void update_wall_jump_rise(u8* arg0) {
    if (*(s8*)(arg0 + 0xD3) != 0) {
        *(s32*)(arg0 + 0x24) = 0;
    }
    if (arg0[0x89] & 4) {
        *(s32*)(arg0 + 0x24) = 0;
    }
    if (!(*(u16*)(arg0 + 0x7C) & 0x80)) {
        *(s32*)(arg0 + 0x24) = 0;
    }
    if (func_8003EFE0(arg0) == 0 && func_80043904(arg0) == 0 &&
        try_grab_ladder_from_air(arg0) == 0 && func_800390A4(arg0) == 0 &&
        try_enter_wall_cling(arg0) == 0 && try_air_dash(arg0) == 0) {
        animate_object(arg0);
        func_8003D120(arg0);
        func_8003D344(arg0);
        if (*(s32*)(arg0 + 0x24) <= 0) {
            player_set_animation_shooting(arg0, 0xB);
            *(s8*)(arg0 + 0x67) = -1;
            arg0[0x5] = 7;
            arg0[0x6] = 0;
            return;
        }
        player_update_animation_shooting(arg0, 0xE);
    }
}

#define update_wall_jump_push update_wall_slide
#define update_wall_jump_rise func_80036920

#define func_800365A4 func_800367E8
#include "shared/main/func_800365A4.c"
#undef func_800365A4
