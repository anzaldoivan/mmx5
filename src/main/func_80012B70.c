#include "types.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void ClearOTagR(void* ot, s32 n);

#if VERSION >= VER_EU
void func_80012B70(u8* arg0) {
    ClearOTagR(arg0 + 0x70, 0x10);
    arg0[0x2C] = 1;
    arg0[0x2A] = 0;
    arg0[0x2D] = 0;
    arg0[0x2E] = 0;
    arg0[0x2F] = 0;
    *(s16*)(arg0 + 0x8) = 0;
    *(s16*)(arg0 + 0xA) = 0x1C;
    *(s16*)(arg0 + 0xE) = 0xF0;
    *(s16*)(arg0 + 0xC) = 0;
}
#else
void func_80012B70(u8* arg0) {
    ClearOTagR(arg0 + 0x70, 0x10);
    arg0[0x2A] = 0;
    arg0[0x2C] = 1;
    arg0[0x2D] = 0;
    arg0[0x2E] = 0;
    arg0[0x2F] = 0;
}
#endif
