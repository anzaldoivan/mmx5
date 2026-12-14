#include "types.h"
#include "mmx5/globals.h"

extern void player_clear_attack(PlayerObj*);

void player_enter_air_dash(u8* p) {
    func_8003B33C(p, 0x12);
    *(s32*)(p + 0x28) = *(s32*)(p + 0x11C);
    *(s32*)(p + 0x24) = 0;
    *(s32*)(p + 0x2C) = 0;
    *(s8*)(p + 0x84) = -1;
    if (*(s32*)(p + 0xFC) & 0x10) {
        p[0x85] = 0xA;
    } else {
        p[0x85] = 0x12;
    }
    p[0x86] = 3;
    player_clear_attack(p);
    p[0x5] = 0xD;
    p[0x6] = 0;
}

void func_8003AC44(u8* obj) {
    func_8003B33C(obj, 0x13);
    *(s8*)(obj + 0x67) = -1;
    *(s8*)(obj + 0x8C) = -1;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    obj[0x84] = 0;
    obj[6] = 2;
    *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x110);
}

void func_8003AC98(u8* obj) {
    func_8003B33C(obj, 0x84);
    *(s8*)(obj + 0x67) = -1;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    obj[0x84] = 0;
    obj[0x8C] = 0;
    obj[5] = 7;
    obj[6] = 0;
    *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x110);
}
