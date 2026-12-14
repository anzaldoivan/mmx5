#include "types.h"
#include "mmx5/globals.h"

s32 try_enter_ladder(u8* arg0);
s32 check_crouch_input(u8* arg0);
s32 func_800395E8(u8* arg0);
void func_8003A7E4(PlayerObj* arg0);

s32 player_check_ladder_crouch_walk(u8* arg0) {
    if (try_enter_ladder(arg0) != 0) {
        return 1;
    }
    if (check_crouch_input(arg0) != 0) {
        return 1;
    }
    if (func_800395E8(arg0) == 0) {
        return 0;
    }
    func_8003A7E4(arg0);
    return 1;
}

extern void func_8003B1A8(u8* a0);
extern void func_8003A418(u8* a0);
extern void player_enter_idle(u8* arg0);

void func_800444B4(u8* a0) {
    if (((s8*)a0)[0x46] == 0) {
        a0[0x8E] = 0;
        if (D_800D1C0F != 0) {
            func_8003B1A8(a0);
        } else if (((s8*)a0)[0xD0] != 0) {
            func_8003A418(a0);
        } else {
            player_enter_idle(a0);
        }
    }
}

extern void func_800443A8(PlayerObj*, s8);

void func_80044528(u8* a0) {
    func_800443A8(a0, 0x23);
    if (*(s8*)(a0 + 0xD3) == 0) {
        if (*(u16*)(a0 + 0x7C) & 2) {
            a0[0x15] = 0;
        }
        if (*(u16*)(a0 + 0x7C) & 1) {
            a0[0x15] = 0x40;
        }
    }
    if (a0[0x45] & 0x10) {
        *(s32*)(a0 + 0x24) = 0xFFFD0000;
        a0[0x45] = 0;
        *(s32*)(a0 + 0x20) = 0;
        *(s32*)(a0 + 0x28) = 0;
        *(s8*)(a0 + 0x67) = -1;
        *(s32*)(a0 + 0x2C) = *(s32*)(a0 + 0x110);
        a0[6]++;
    }
}

extern void func_800443A8(PlayerObj*, s8);

void func_800445D0(u8* a0) {
    u8 t;

    func_800443A8(a0, 0x24);
    t = a0[0x45];
    if (t & 0x20) {
        a0[0x45] = t & 0x1F;
        if (a0[0x15] != 0) {
            *(s32*)(a0 + 0x20) = 0x40000;
        } else {
            *(s32*)(a0 + 0x20) = 0xFFFC0000;
        }
        *(s32*)(a0 + 0x28) = -0x4000;
        *(s32*)(a0 + 0x24) = 0x6C000;
        *(s32*)(a0 + 0x2C) = *(s32*)(a0 + 0x110);
        if (*(s8*)(a0 + 0xD3) == 0 && *(s8*)(a0 + 0x14B) != -1) {
            a0[0x7A] = 0;
        }
        a0[6]++;
    }
}

s32 func_800392E4(void);
void func_8003A008(PlayerObj* p);

void func_8004466C(PlayerObj* p) {
    if (func_800392E4() == 0) {
        func_8003A008(p);
    }
}
