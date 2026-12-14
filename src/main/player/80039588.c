#include "types.h"
#include "mmx5/globals.h"

extern void func_8003B2E4(void);

s32 check_crouch_input(u8* a0) {
    if (*(s8*)(a0 + 0xD3) != 0) {
        return 0;
    }
    if (!(D_800D1D10 & 8)) {
        return 0;
    }
    if (!(*(u16*)(a0 + 0x7C) & 8)) {
        return 0;
    }
    func_8003B2E4();
    return 1;
}

s32 func_800395E8(u8* arg0) {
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
        *(s32*)(arg0 + 0x20) = *(s32*)(arg0 + 0x100);
    } else {
        arg0[0x15] = 0;
        if (arg0[0x89] & 2) {
            return 0;
        }
        *(s32*)(arg0 + 0x20) = -*(s32*)(arg0 + 0x100);
    }
    return 1;
}
