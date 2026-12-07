#include "types.h"
#include "mmx5/globals.h"

extern u8* alloc_class3_slot(void);
extern signed char g_player_action;
extern u8 D_8009A23F;

void func_800F54BC_ovl09(Obj3DD4* a) {
    u8* p;

    if (g_player_action == 0x14) {
        D_8009A23F = 2;
        if (g_stage.s != 0xC) {
            start_player_event(0x1D, 0x40);
        }
        a->unk7C = 0x28;
        p = alloc_class3_slot();
        if (p != 0) {
            p[0] = 1;
            p[1] = 0x18;
            *(s16*)(p + 0xA) = a->unkA;
            *(s16*)(p + 0xE) = a->unkE;
            *(u8**)((u8*)a + 0x80) = p;
        }
        a->unk6++;
    }
}
