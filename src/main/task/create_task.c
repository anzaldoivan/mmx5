#include "types.h"

extern s32 EnterCriticalSection();
extern s32 OpenTh(s32, s32, s32);
extern s32 ExitCriticalSection();

void create_task(s32 idx, s32 fn) {
    u8* p;

    EnterCriticalSection();
    p = (u8*)((idx << 7) + 0x801F8100);
    *(s32*)(p + 8) = OpenTh(fn, *(s32*)(p + 0x10), *(s32*)(p + 0x44));
    ExitCriticalSection();
    *(s16*)p = 2;
}
