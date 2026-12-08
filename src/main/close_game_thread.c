#include "types.h"

extern s32 EnterCriticalSection();
extern s32 CloseTh(s32);
extern s32 ExitCriticalSection();

void close_game_thread(s32 idx) {
    u8* p;

    p = (u8*)((idx << 7) + 0x801F8100);
    if (*(u16*)p != 0) {
        *(s16*)p = 0;
        EnterCriticalSection();
        CloseTh(*(s32*)(p + 8));
        ExitCriticalSection();
    }
}
