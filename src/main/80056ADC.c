#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80052D6C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void checkpoint_trigger_init(EffectObj* arg0) {
    arg0->ext.effect_main_3.unk14 = 0;
    arg0->base.unk4 = (u8)(arg0->base.unk4 + 1);
    if (((*(u8*)&arg0->base.unk2) & 0xF) == g_checkpoint) {
        despawn_object(arg0, arg0);
    }
}
#undef M2C_FIELD

extern s32 is_far_off_screen(u8* a0);

void checkpoint_trigger_wait(u8* a0) {
    s32 hit;
    u8 b;

    if (is_far_off_screen(a0) == 0) {
        b = a0[2];
        if (((s8*)a0)[2] & 0x80) {
            hit = *(s16*)(a0 + 0xE) > g_Player.y_pos.i.hi;
        } else {
            hit = *(s16*)(a0 + 0xA) > g_Player.x_pos.i.hi;
        }
        if (!hit) {
            g_checkpoint = b & 0x7F;
            despawn_object(a0);
        }
    } else {
        despawn_object(a0);
    }
}

extern s32 get_launch_variant(void);

void func_80056BB4(u8* arg0) {
    PlayerObj* p = &g_Player;
    s8* tbl;
    u8* base;
    u8* flags;
    s32 idx;
    s32 r;

    {
        s32 row;
        s32 byte;
        u8 mask;
        s32 off;

        idx = (s8)arg0[2];
        byte = idx >> 3;
        row = p->character;
        mask = 1 << (idx % 8);
        base = g_playthrough_state.u;
        off = byte + (row << 5);
        flags = base + 0xCD;
        if ((flags[off] & mask) || D_8009A428 != 0) {
            arg0[4] = 2;
            return;
        }
    }
    tbl = D_8007D784;
    r = get_launch_variant() * 53;
    idx = (s8)arg0[2];
    if (tbl[idx + r] == -1 || idx >= 0x36) {
        arg0[4] = 2;
        return;
    }
    if (!(p->x_pos.i.hi > D_8007D824[idx][0] &&
          p->x_pos.i.hi < D_8007D824[idx][1] &&
          p->y_pos.i.hi > D_8007D824[idx][2] &&
          p->y_pos.i.hi < D_8007D824[idx][3])) {
        return;
    }
    {
        s32 byte = idx >> 3;
        s32 row = p->character;
        u8 mask = 1 << (idx % 8);
        u8* cell = &flags[byte + (row << 5)];

        if (*cell & mask) {
            arg0[4] = 2;
            return;
        }
        *cell = mask | *cell;
    }
    ((s32(*)())start_player_event)(0x14, p->facing);
    arg0[4]++;
}

extern s32 get_launch_variant(void);
extern void func_8002DC44(void);

void func_80056D94(u8* arg0) {
    if (g_Player.action == 0x14) {
        g_playthrough_state.u[0x1C] = 1;
        func_8002DC44();
        arg0[0] |= 8;
        g_playthrough_state.u[0x16] = 1;
        g_playthrough_state.u[0x12] = 1;
        g_playthrough_state.u[0x13] = 1;
        g_playthrough_state.u[0x19] = 1;
        g_playthrough_state.u[0x18] = 1;
        g_playthrough_state.u[0x17] = 1;
        g_playthrough_state.u[0x14] = 1;
        g_playthrough_state.u[0x15] = 1;
        ((s32(*)())open_message_box)(
            D_8007D784[((s8*)arg0)[2] + get_launch_variant() * 0x35] - 1, 0xFF,
            0);
        arg0[5]++;
        g_Player.unk71 |= 8;
    }
}
