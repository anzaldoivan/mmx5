/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001DDB0.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"

#define M2C_UNK s32

M2C_UNK create_task(M2C_UNK, M2C_UNK*);
M2C_UNK close_current_game_thread();
extern void func_80020904(void);

void func_8001F0A8(void) {
    create_task(1, &func_80020904);
    close_current_game_thread();
}
