#include "types.h"
#include "addr.h"

extern s32 EnterCriticalSection();
extern s32 CloseTh(s32);
extern s32 ExitCriticalSection();
extern void ChangeTh(s32);

void close_current_game_thread(void) {
    *(s16*)g_cur_task_slot = 0;
    EnterCriticalSection();
    CloseTh(*(s32*)(g_cur_task_slot + 8));
    ExitCriticalSection();
    ChangeTh(0xFF000000);
}
