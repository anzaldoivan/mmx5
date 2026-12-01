/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800131AC.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "addr.h"
#define M2C_UNK s32

s32 OpenTh(s32, s32, s32);
s32 CloseTh(s32);
void ChangeTh(s32);
M2C_UNK EnterCriticalSection();
M2C_UNK ExitCriticalSection();
extern s32 D_8006FC2C;
extern s32 D_800D51E0;

#define SLOT_PTR g_cur_task_slot

void func_80012C34(void) {
    u8* p;

    SLOT_PTR = D_801F8100;
    do {
        p = SLOT_PTR;
        switch (*(u16*)p) {
        case 1:
            if (--*(s16*)(p + 2) != 0) {
                break;
            }
        case 2:
        case 4:
        case 0x7F:
            *(u16*)SLOT_PTR = 0x7F;
            ChangeTh(*(s32*)(SLOT_PTR + 8));
            if (D_8006FC2C != 0) {
                D_8006FC2C = 0;
                EnterCriticalSection();
                CloseTh(*(s32*)(SLOT_PTR + 8));
                *(s32*)(SLOT_PTR + 8) =
                    OpenTh(D_800D51E0, *(s32*)(SLOT_PTR + 0x10),
                           *(s32*)(SLOT_PTR + 0x44));
                ExitCriticalSection();
            }
            break;
        }
        SLOT_PTR += 0x80;
    } while ((u32)SLOT_PTR < 0x801F8300U);
}
