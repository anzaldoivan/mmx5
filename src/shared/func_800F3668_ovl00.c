#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

s32 func_800F3668_ovl00(u8* obj) {
    s32 v;
    s8 n;

    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    if (g_Player.y_pos.i.hi >= *(s16*)(obj + 0xE)) {
        v = 0xFFFF0000;
        n = 1;
    } else {
        v = 0x10000;
        n = 2;
    }
    *(s32*)(obj + 0x24) = v;
    obj[6] = n;
    return v;
}

void func_800F36B4_ovl00(u8* obj) {
    move_object(obj);
    if (g_Player.y_pos.i.hi <= *(s16*)(obj + 0xE)) {
        obj[5] = 1;
        obj[6] = 0;
    }
}

void func_800F36FC_ovl00(u8* obj) {
    move_object(obj);
    if (g_Player.y_pos.i.hi >= *(s16*)(obj + 0xE)) {
        obj[5] = 1;
        obj[6] = 0;
    }
}
