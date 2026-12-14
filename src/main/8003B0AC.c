#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/player.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"

extern void player_clear_attack(PlayerObj*);

void player_enter_ladder_step_off_bottom(PlayerObj* p) {
    func_8003B33C(p, 0x1E);
    player_clear_attack(p);
    p->action = 0xE;
    p->action_step = 3;
}

extern void player_clear_dash(PlayerObj*);

void func_8003B0EC(u8* p) {
    *(s16*)(p + 0x8) = 0;
    *(s16*)(p + 0xC) = 0;
    *(s32*)(p + 0x20) = 0;
    *(s32*)(p + 0x28) = 0;
    *(s32*)(p + 0x2C) = 0;
    *(u16*)(p + 0xA) = (*(u16*)(p + 0xA) & 0xFFF0) + 8;
    *(s32*)(p + 0x24) = *(s32*)(p + 0x12C);
    player_clear_dash(p);
    p[0x5] = 0xF;
    p[0x6] = 0;
}

extern void player_clear_dash(PlayerObj*);

void func_8003B148(u8* p) {
    *(s16*)(p + 0x8) = 0;
    *(s16*)(p + 0xC) = 0;
    *(s32*)(p + 0x20) = 0;
    *(s32*)(p + 0x28) = 0;
    *(s32*)(p + 0x2C) = 0;
    *(u16*)(p + 0xA) = (*(u16*)(p + 0xA) & 0xFFF0) + 8;
    *(s32*)(p + 0x24) = -*(s32*)(p + 0x12C);
    player_clear_dash(p);
    p[0x5] = 0x10;
    p[0x6] = 0;
}

extern void start_xa_bgm(s32, s32);
extern void player_enter_beam_out(X4_Obj* obj);
extern void player_clear_dash_and_attack(Class5Obj* obj);
extern void set_stand_animation_by_hp(u8* obj);
extern void func_8003EC00(u8* obj);
extern void func_8003ED10(u8* obj);

void func_8003B1A8(u8* obj) {
    u8* base;
    u8 flags;

    player_clear_dash_and_attack(obj);
    func_8003EC00(obj);
    base = g_playthrough_state.u;
    flags = base[0xF];
    base[0x1C] = 1;
    if (flags & 0x10) {
        set_stand_animation_by_hp(obj);
        func_8003ED10(obj);
        if (((s8*)obj)[2] == 0) {
            start_xa_bgm(0, 0x7F);
        } else {
            start_xa_bgm(1, 0x7F);
            obj[0x93] = 0;
        }
        obj[5] = 0x19;
        obj[6] = 0;
        return;
    }
    if (flags & 0x40) {
        obj[4] = 3;
        obj[5] = 0;
        obj[6] = 0;
        return;
    }
    func_8003B33C(obj, 3);
    func_8003ED10(obj);
    if (((s8*)obj)[2] != 0) {
        obj[0x93] = 0;
    }
    player_enter_beam_out((X4_Obj*)obj);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003B954.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/player_enter.c:player_enter_beam_out, AGPL-3.0; proven shared with X6 by exact signature f6ae817e5d19 (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define FIXED(x) ((s32)((x) * 0x10000))

void player_enter_beam_out(X4_Obj* self) {
    play_sound(1, 0xB, self);
    self->x_vel.val = 0;
    self->unk28 = 0;
    self->y_vel.val = FIXED(8);
    self->unk2C = 0;
    self->unk68 = 0;
    M2C_FIELD(self, s8*, 0x67) = 1;
    self->unk5 = PLAYER_BEAM_OUT;
    self->unk6 = 0;
}
#undef M2C_FIELD
#undef FIXED

void func_8003B2E4(u8* p) {
    if (player_check_script(p) == 0) {
        func_8003B33C(p, (*(s32*)(p + 0x8C) & 0xFFFF0000) ? 0x6D : 0x51);
        p[0x5] = 0x1A;
        p[0x6] = 0;
    }
}

void func_8003B33C(u8* p, s32 idx) {
    u8 t;

    if (*(signed char*)(p + 2) == 0) {
        if (D_80078C80[idx] == 0) {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)D_1F800014;
            *(u8**)(p + 0x3C) = D_1F80001C.bytes + *(s32*)D_1F80001C.bytes;
            p[0x155] = 5;
        } else {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)(D_1F800014 + 0x28);
            *(u8**)(p + 0x3C) =
                D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 0x48);
            p[0x155] = 0x13;
        }
    } else {
        t = D_8007A0E4[idx];
        if (t == 0) {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)D_1F800014;
            *(u8**)(p + 0x3C) = D_1F80001C.bytes + *(s32*)D_1F80001C.bytes;
        } else if (t == 1) {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)(D_1F800014 + 4);
            *(u8**)(p + 0x3C) =
                D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 0x14);
        } else if (t == 2) {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)(D_1F800014 + 8);
            *(u8**)(p + 0x3C) =
                D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 0x1C);
        }
    }
    set_animation(p, idx);
}
