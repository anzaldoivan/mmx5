#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/graphics.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800208EC.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/object_update.c:update_layer_objects, AGPL-3.0; proven shared with X6 by exact signature 00a3e13855ef (see THIRD_PARTY.md). */

/* scratchpad 0x1F80006C, the slot after D_1F800068 (addr.h has no D_1F80006C entry) */
#define CUR_OBJ ((&D_1F800068)[1])

void update_layer_objects(void) {
    for (CUR_OBJ = (s8*)g_class7_slots.layer;
         CUR_OBJ < (s8*)&g_class7_slots.layer[4];
         CUR_OBJ += sizeof(EffectObj)) {
        if (g_playthrough_state.s[0x19] == 0 && CUR_OBJ[0]) {
            D_800712B4[CUR_OBJ[1]](CUR_OBJ);
        } else if (g_playthrough_state.s[0x19] && (u8)CUR_OBJ[0] & 8) {
            D_800712B4[CUR_OBJ[1]](CUR_OBJ);
        }
    }
}
#undef CUR_OBJ

extern int func_8002DAA0();

static inline void func_80022960_run(void** t, s32 i, void* o) {
    ((void (*)(void*))t[i])(o);
}

void func_80022960(void) {

    if (D_800D1C10.s == 0) {
        if (D_800D1DC0.s[0] != 0) {
            void* fn = D_800712E0[D_800D1DC0.s[1]];
            ((void (*)(void*))fn)(D_800D1DC0.s);
        }
        if (D_800D1DC0.s[0xB0] != 0) {
            func_80022960_run(D_800712E0, D_800D1DC0.s[0xB1],
                              D_800D1DC0.s + 0xB0);
        }
    } else {
        if (D_800D1DC0.s[0] != 0) {
            if ((u8)D_800D1DC0.s[0] & 8) {
                void* fn = D_800712E0[D_800D1DC0.s[1]];
                ((void (*)(void*))fn)(D_800D1DC0.s);
            } else if (D_800D1DC0.s[3] != 0) {
                func_8002DAA0(D_800D1DC0.s);
            }
        }
        if (D_800D1DC0.s[0xB0] != 0) {
            if ((u8)D_800D1DC0.s[0xB0] & 8) {
                func_80022960_run(D_800712E0, D_800D1DC0.s[0xB1],
                                  D_800D1DC0.s + 0xB0);
            } else if (D_800D1DC0.s[0xB3] != 0) {
                func_8002DAA0(D_800D1DC0.s + 0xB0);
            }
        }
    }
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_80022AA0(u8* arg0) {
    PlayerObj* p;
    s32 kind;
    s32 want;
    s32 v;

    p = &g_Player;
    kind = *(s8*)(arg0 + 2);
    *(s32*)(arg0 + 0x8) = p->x_pos.val;
    *(s32*)(arg0 + 0xC) = p->y_pos.val;
    if (kind == 2) {
        // !FAKE: one word read over unk4..unk7
        if (p->unk8C != 0 && (*(s32*)&p->unk4 & 0xFFFF00) == 0x10C00) {
            arg0[3] = 1;
            arg0[0x15] = p->facing;
            animate_object(arg0);
            return;
        }
        set_animation(arg0, 0x2A);
        arg0[3] = 0;
        return;
    }
    if (kind == 3) {
        if (p->action == 0x23 && p->action_step > 0) {
            arg0[3] = 1;
            if (*(s8*)(arg0 + 6) != (v = p->action_step)) {
                arg0[6] = (u8)p->action_step;
                if (v == 1) {
                    set_animation_frame(arg0, 0x2A, *(s8*)(arg0 + 0x45));
                } else {
                    set_animation_frame(arg0, v + 0x28, *(s8*)(arg0 + 0x45));
                }
            }
            arg0[0x15] = p->facing;
            animate_object(arg0);
            return;
        }
        set_animation(arg0, 0x2A);
        arg0[6] = 2;
        arg0[3] = 0;
        return;
    }
    if (*(s8*)(arg0 + 4) == 0) {
        want = 1;
        if (kind == 0) {
            want = 2;
        }
        if ((s8)p->unk9B == want || (s8)p->unk9C == want) {
            arg0[3] = 1;
            set_animation(arg0, kind + 8);
            arg0[4]++;
        }
    } else {
        if ((s8)p->unk9B == 0 && (s8)p->unk9C == 0) {
            arg0[3] = 0;
            arg0[4] = 0;
            return;
        }
        animate_object(arg0);
    }
}

void func_80022C84(u8* arg0) {
    PlayerObj* p;

    if (D_800D1D0D == 0) {
        p = &g_Player;
        arg0[0x47] = p->unk47;
        arg0[0x15] = p->facing;
        *(s32*)(arg0 + 0x38) = p->unk38;
        *(s32*)(arg0 + 0x3C) = p->unk3C;
        *(s32*)(arg0 + 0x18) = *(s32*)(arg0 + 0x8);
        *(s32*)(arg0 + 0x1C) = *(s32*)(arg0 + 0xC);
        if (*(s8*)(arg0 + 4) == 0) {
            if (p->unk8C != 0) {
                if (p->unk8C > 0) {
                    arg0[3] = 1;
                    *(s16*)(arg0 + 0x54) = 3;
                    *(s16*)(arg0 + 0x56) = 8;
                    *(s16*)(arg0 + 0x58) = (5 - *(s8*)(arg0 + 2)) * 2;
                    *(s32*)(arg0 + 0x8) = p->x_pos.val;
                    *(s32*)(arg0 + 0xC) = p->y_pos.val;
                    arg0[4] = 1;
                    arg0[5] = 0;
                    return;
                }
                p->unk8C = 0;
            }
        } else {
            if (p->unk8C == 0) {
                arg0[3] = 0;
                arg0[4] = 0;
                return;
            }
            D_800712E8[*(s8*)(arg0 + 5)](arg0, p);
        }
    }
}
