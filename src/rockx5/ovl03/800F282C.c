#include "types.h"
#include "mmx5/ovl03.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern void func_8002B070(s16, s16, s16, s16, s32);
extern u8* alloc_class3_slot(void);
extern void func_8002DC44(void);
extern void player_enter_idle(u8* arg0);

void func_800F282C_ovl03(u8* arg0) {
    EffectObj* p;
    s32 i;
    s32 v;

    {
        PlayerObj* a = &g_Player;
        a->x_pos.i.hi = D_800F9D0C_ovl03[arg0[0x7C]][0];
        if (arg0[0x7C] & 1) {
            a->y_pos.i.hi = 0x18B;
        } else {
            a->y_pos.i.hi = 0x36B;
        }
    }
    {
        PlayerObj* a = &g_Player;
        if (a->character != 0) {
            a->y_pos.i.hi += 2;
        }
        a->previous_x.val = a->x_pos.val;
        a->previous_y.val = a->y_pos.val;
    }
    {
        u8* b = background_objects.u;
        v = (u16)D_800F9D0C_ovl03[arg0[0x7C]][0] - 0x28;
        *(s16*)(b + 0x26) = v;
        *(s16*)(b + 0x1E) = v;
        if (arg0[0x7C] & 1) {
            *(s16*)(b + 0x22) = 0xE0;
            *(s16*)(b + 0x2A) = 0xE0;
            *(s16*)(b + 0x20) = 0xE0;
            *(s16*)(b + 0x28) = 0xE0;
            *(s16*)(b + 0x1C) = 0xF20;
            *(s16*)(b + 0x24) = 0xF20;
            *(s16*)(b + 0x62) = 0;
            *(s16*)(b + 0xB6) = 0;
            if (arg0[0x7C] == 0xD) {
                *(s16*)(b + 0x1E) = 0xEE0;
                *(s16*)(b + 0x26) = 0xEE0;
                for (i = 0; i < 4; i++) {
                    p = alloc_class3_slot();
                    if (p != 0) {
                        p->base.active = 1;
                        p->base.id = 0;
                        p->base.unk2 = i;
                        p->base.x_pos.i.hi = D_800F9E04_ovl03[i][0];
                        p->base.y_pos.i.hi = D_800F9E04_ovl03[i][1];
                    }
                }
                g_playthrough_state.u[0x1D] = 1;
            }
        } else {
            *(s16*)(b + 0x22) = 0x2C0;
            *(s16*)(b + 0x2A) = 0x2C0;
            *(s16*)(b + 0x20) = 0x2C0;
            *(s16*)(b + 0x28) = 0x2C0;
            *(s16*)(b + 0x1C) = 0xDE0;
            *(s16*)(b + 0x24) = 0xDE0;
            *(s16*)(b + 0x62) = 0x310;
            *(s16*)(b + 0xB6) = 0x310;
        }
    }
    {
        PlayerObj* a = &g_Player;
        u8* b = background_objects.u;
        b[0x4C] = 1;
        b[0xA0] = 1;
        b[0xF4] = 1;
        *(s16*)(b + 0xA) = a->x_pos.i.hi - 0xA0;
        *(s16*)(b + 0xE) = *(s16*)(b + 0x2A);
        player_enter_idle(a);
        a->unk67 = 0;
        func_8002DC44();
        a->unkA4 = 0;
        a->unk61 = 0;
        if (a->unk14B != -1 || a->character == 0) {
            a->no_damage = 0;
        }
    }
    {
        PlayerObj* a = &g_Player;
        u8* b = background_objects.u;
        g_playthrough_state.u[0x1C] = 0;
        a->unkF3 = 0;
        a->facing = 0x40;
        func_8002B070(*(s16*)(b + 0xA) - 0x30, *(s16*)(b + 0xA) + 0x170,
                      *(s16*)(b + 0xE) - 0x30, *(s16*)(b + 0xE) + 0x120, 0);
    }
    arg0[0x7D] = 0;
    arg0[6]++;
}

extern void func_8002C1C8(void);
extern void func_800F2E3C_ovl03(s32);

void func_800F2AE0_ovl03(u8* a0) {
    Class5Obj* p;
    s32 i;
    s32 mask;

    a0[0x7D]++;
    if (a0[0x7D] >= 10) {
        func_8002C1C8();
        g_Player.unk3 = 1;
        func_800F2E3C_ovl03(0);
        mask = ~8;
        D_800FA238_ovl03.u = 0;
        p = g_class4_slots.class5;
        for (i = 0x3F; i >= 0; i--, p++) {
            if ((s8)p->base.active != 0 && ((s8*)p)[1] == (s8)a0[1]) {
                p->base.active &= mask;
            }
        }
        a0[6]++;
    }
}
