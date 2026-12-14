#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"

void clear_flash_palette(Class5Obj* a0) {
    a0->ext.class5_main_7.unkA1 = 0;
}

void load_buffered_palette(s32 idx, s32 id, s32 n) {
    load_palette(id, D_1F800024 + idx * 32, n);
}

static inline void inl_8003CEAC(s32 idx, s32 id, s32 n) {
    load_palette(id, D_1F800024 + idx * 32, n);
}

void func_8003CEDC(u8* a0, s32 a1) {
    if (((s8*)a0)[2] == 0) {
        if (((s8*)a0)[0xF0] == 0) {
            inl_8003CEAC(a1, 0, 1);
            inl_8003CEAC(a1 + 1, 0x13, 1);
        }
    } else {
        inl_8003CEAC(a1, 0, 1);
    }
}

void func_8003CF74(u8* arg0, u8 arg1) {
    if (*(s8*)(arg0 + 0xEA) <= 0) {
        play_sound(3, arg1, arg0);
    }
}

#define D_800D1C00_as_D1C00 (*(PlaythroughStateData*)&g_playthrough_state)

void func_8003CFA8(s8* arg0) {
    if (arg0[0xEA] == 0) {
        if (arg0[0x5C] < (s8)(D_800D1C00_as_D1C00.unk47[arg0[2]] / 3)) {
#if VERSION < VER_US
            play_sound(3, 0xB, 0);
#endif
            arg0[0xEA] = 0x78;
        }
    }
}
#undef D_800D1C00_as_D1C00

extern s32 func_80031670(u8* a0, s8 dmg);

void func_8003D010(s8 dmg) {
    PlayerObj* p;

    p = &g_Player;
    p->unkCA = -1;
    if (p->hp.u & 0x7F) {
        if (dmg != 0) {
            p->hp.u -= func_80031670(p, dmg);
        }
        if (p->hp.s > 0) {
            p->hp.u |= 0x80;
        } else {
            p->unkCA = 0;
            D_800D1C1C = 1;
            p->hp.s = -0x80;
        }
    }
}
