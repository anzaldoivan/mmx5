#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/version.h"
#include "include_asm.h"
#include "addr.h"

#define D_800C931C_as_u16 (*(u16*)&g_pad1_buttons)

extern void SetDispMask(s32);
extern s32 close_game_thread(s32);
extern void func_80016384(void);
extern void start_game_thread(void);
extern void func_8002CF20(void);

#if VERSION >= VER_EU
#define FRAME_RATE 50
#else
#define FRAME_RATE 60
#endif

void func_80012A84(void) {
    s32 t;

    if (D_80091D54 != 0 && g_fade_dir == 0) {
        if ((D_800C931C_as_u16 & 0x900) == 0x900) {
            // !FAKE: unsigned read of the s16 counter keeps lhu
            t = *(u16*)&D_8009A41A - 1;
            D_8009A41A = t;
            if ((t << 16) == 0) {
                D_8006FB14 = 0;
                D_8006FC24 = 0;
                D_8006FC28.s = 0;
                D_80091D54 = 0;
                D_800E9300.s = 0;
                SetDispMask(0);
                close_game_thread(0);
                close_game_thread(1);
                close_game_thread(2);
                close_game_thread(3);
                D_8009A41A = FRAME_RATE;
                func_8001E668();
                func_80016384();
                func_8002CF20();
                start_game_thread();
            }
        } else {
            D_8009A41A = FRAME_RATE;
        }
    }
}
#undef D_800C931C_as_u16
#undef FRAME_RATE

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

#define SP(offset) (0x1F800000 + (offset))

int VSync(int mode);

void func_80012BB4(void) {
    *(s32*)SP(0x074) = VSync(1);
}
#undef SP

void func_80012BD8(void) {
    D_8006FB14 = 0;
    D_8006FC24 = 0;
    D_8006FC28.u = 0;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80013024.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

M2C_UNK start_pad_vibration();

void func_80012BF4(void) {
    if ((D_8009A426 == 0) && (D_8006FB14 == 0)) {
        start_pad_vibration();
    }
}
#undef M2C_UNK

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800131AC.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_UNK s32

s32 OpenTh(s32, s32, s32);
s32 CloseTh(s32);
void ChangeTh(s32);
M2C_UNK EnterCriticalSection();
M2C_UNK ExitCriticalSection();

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
#undef M2C_UNK
#undef SLOT_PTR

void func_80012D88(void) {
    LowMem* low = 0;
    /* null-based, not extern: the original builds both addresses with li/ori;
     * only a const words pointer keeps the counted second loop. */
    Slot* slots = 0;
    s32* const words = 0;
    Slot* s;
    s32 i;

    for (i = 0; i < 4; i++) {
        s = &slots[0x801F8100 / sizeof(Slot) + i];
        s->state = 0;
        s->work = (s32)&low->blk[i + 1];
        s->buf = 0x801FEC00 + i * 0x400;
        *(s32*)(s->work + 0x94) = 0x40000404;
        s->flag = 0;
    }
    for (i = 0; i < 9; i++) {
        words[0x801F8000 / 4 + i] = D_8006FC30[i];
    }
}
