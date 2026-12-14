#include "types.h"

s32 player_check_walk_input(u8* arg0) {
    u16 flags;

    if (*(s8*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    flags = *(u16*)(arg0 + 0x7C);
    if (!(flags & 3)) {
        return 0;
    }
    if (flags & 1) {
        arg0[0x15] = 0x40;
        if (arg0[0x89] & 1) {
            return 0;
        }
        *(s32*)(arg0 + 0x20) = *(s32*)(arg0 + 0x104);
    } else {
        arg0[0x15] = 0;
        if (arg0[0x89] & 2) {
            return 0;
        }
        *(s32*)(arg0 + 0x20) = -*(s32*)(arg0 + 0x104);
    }
    return 1;
}

extern void player_clear_attack(void);
extern void func_8003A94C(u8* obj);
extern void func_8003CD08(u8* arg0);

void check_floor_lost(u8* obj) {
    s8 t = ((s8*)obj)[5];

    if (t == 0) {
        return;
    }
    if (t == 1) {
        return;
    }
    if (((s8*)obj)[0x67] != 0) {
        return;
    }
    if (((s8*)obj)[0xA4] > 0) {
        return;
    }
    if (((s8*)obj)[0xD5] < 0) {
        return;
    }
    if (((s8*)obj)[0xD4] != 0) {
        return;
    }
    if (obj[0x89] & 8) {
        return;
    }
    if (((s8*)obj)[2] != 0) {
        player_clear_attack();
    }
    func_8003A94C(obj);
    func_8003CD08(obj);
}
