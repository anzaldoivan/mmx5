#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/dash.h"
#include "mmx5/ovl09.h"

extern s32 func_8003EF28(u8* arg0);
extern s32 func_80041DB0(u8* arg0);
extern s32 func_800437FC(u8* arg0);
extern s32 func_80041A54(u8* arg0);
extern void func_8003A874(u8* arg0);
extern s32 func_8004387C(u8* arg0);
extern s32 player_spawn_dash_spark(PlayerObj* arg0);

void update_dash_start(u8* o) {
    if (func_8003EF28(o) != 0) {
        return;
    }
    if (func_80041DB0(o) != 0) {
        return;
    }
    if (func_800437FC(o) != 0) {
        return;
    }
    if (func_80041A54(o) != 0) {
        return;
    }
    if (*(u16*)(o + 0x80) & 0x80) {
        func_8003A874(o);
        return;
    }
    if (func_8004387C(o) != 0) {
        return;
    }
    if (o[0x45] & 0x20) {
        o[0x45] &= 0xF;
        player_spawn_dash_spark(o);
    }
    if (((s8*)o)[0x45] & 0x80) {
        o[0x45] &= 0xF;
        play_sound(1, 5, o);
        o[0x8C] = 1;
        o[6]++;
    } else {
        player_update_animation_shooting(o, 0x10);
    }
}

extern void func_8003CD08(u8* obj);
extern s32 func_8003EF28(u8* arg0);
extern s32 func_80041DB0(u8* obj);
extern s32 func_800437FC(u8* arg0);
extern s32 func_80041A54(u8* arg0);
extern void func_8003A874(u8*);
extern s32 func_8004387C(u8* arg0);
extern s32 func_800398E8(u8* obj);
extern void func_8003AB50(u8* arg0);
extern void player_spawn_dash_dust(PlayerObj* obj);
extern void func_8003C8B8(void* arg0);
extern void func_8003CD60(u8* obj);

void func_80036B50(u8* obj) {
    u8 v;

    func_8003CD08(obj);
    if (func_8003EF28(obj) != 0) {
        return;
    }
    if (func_80041DB0(obj) != 0) {
        return;
    }
    if (func_800437FC(obj) != 0) {
        return;
    }
    if (func_80041A54(obj) != 0) {
        return;
    }
    if (*(u16*)(obj + 0x80) & 0x80) {
        func_8003A874(obj);
        return;
    }
    if (func_8004387C(obj) != 0) {
        return;
    }
    if (func_800398E8(obj) != 0) {
        func_8003AB50(obj);
        return;
    }
    v = obj[0x45];
    if (v & 0x40) {
        obj[0x45] = v & 0xF;
        player_spawn_dash_dust(obj);
    }
    if (!(obj[0x85] & 3)) {
        func_8003C8B8(obj);
    }
    player_update_animation_shooting(obj, 0x10);
    func_8003CD60(obj);
}

extern void player_enter_land();
extern void func_8003A94C(u8* arg0);
extern s32 func_8003EFE0(u8* arg0);
extern void func_8003AC98(u8* obj);

void update_air_dash(u8* arg0) {
    func_80043B88(arg0);
    if (arg0[0x89] & 8) {
        player_enter_land(arg0);
        return;
    }
    if (*(s8*)(arg0 + 0xD3) != 0) {
        func_8003A94C(arg0);
        return;
    }
    if (*(s8*)(arg0 + 2) == 0) {
        if (func_8003EFE0(arg0) != 0) {
            return;
        }
        if (*(s8*)(arg0 + 0x8E) != 0) {
            func_8003AC98(arg0);
            return;
        }
    }
    animate_object(arg0);
    ((void (*)(u8*))D_80074724[*(s8*)(arg0 + 6)])(arg0);
}

extern s32 func_800439A8(u8* obj);
extern void player_spawn_dash_dust(PlayerObj* obj);

void func_80036D2C(u8* obj) {
    if (func_800439A8(obj) != 0) {
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s8*)(obj + 0x67) = -1;
        obj[0x84] = 0;
        *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x110);
    } else {
        if (obj[0x45] & 0x40) {
            obj[0x45] &= 0x3F;
            player_spawn_dash_dust(obj);
        }
        if (*(s8*)(obj + 0x45) & 0x80) {
            obj[0x45] &= 0x3F;
            play_sound(1, 5, obj);
            obj[0x8C] = 1;
            obj[6]++;
        }
    }
}

extern s32 func_800439A8(u8* obj);
extern s32 func_800398E8(u8* obj);
extern void func_8003AC44(u8* obj);
extern void player_spawn_dash_dust(PlayerObj* obj);

void func_80036DD4(u8* obj) {
    if (func_800439A8(obj) != 0) {
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s8*)(obj + 0x67) = -1;
        obj[0x84] = 0;
        *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x110);
    } else if (func_800398E8(obj) != 0) {
        func_8003AC44(obj);
    } else if (obj[0x45] & 0x40) {
        obj[0x45] &= 0x3F;
        player_spawn_dash_dust(obj);
    }
}

#include "shared/dash/func_80036E60.c"

#define D_800FA778_ovl09 D_80074730

#define func_800EF37C_ovl09 func_80036F20
#define animate_object func_80043B88
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef animate_object
