#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl11.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_15/func_800EBAAC.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F1210_ovl11(ShotObj* arg0) {
    void* temp_v1;

    arg0->base.on_screen = 1;
    arg0->unk60 = 5;
    arg0->unk5C = 1;
    arg0->unk20 = 0;
    arg0->unk28 = 0;
    arg0->unk24 = 0;
    arg0->unk2C = 0;
    arg0->unk50 = &D_800F98E8_ovl11;
    arg0->unk58 = &D_80074DA0;
    arg0->unk68 = &D_800F98EC_ovl11;
    arg0->unk54.p = &D_800F98E8_ovl11;
    arg0->base.unk4++;
    arg0->unk42 &= 0x7FFF;
    temp_v1 = arg0->ext.shot_1D.unk7C;
    if (arg0->base.unk2 == 0) {
        if (arg0->unk15 == 0) {
            arg0->base.x_pos.i.hi = M2C_FIELD(temp_v1, s16*, 0xA) + 0x1A;
        } else {
            arg0->base.x_pos.i.hi = M2C_FIELD(temp_v1, s16*, 0xA) - 0x1A;
        }
        arg0->base.y_pos.i.hi = M2C_FIELD(temp_v1, s16*, 0xE) - 0x23;
    } else {
        if (arg0->unk15 == 0) {
            arg0->base.x_pos.i.hi = M2C_FIELD(temp_v1, s16*, 0xA) + 0x1A;
        } else {
            arg0->base.x_pos.i.hi = M2C_FIELD(temp_v1, s16*, 0xA) - 0x1A;
        }
        arg0->base.y_pos.i.hi = M2C_FIELD(temp_v1, s16*, 0xE) - 0x10;
    }
    set_animation(arg0, 7);
    arg0->base.unk5 = 0;
    arg0->ext.shot_1D.unk8F = 0x20;
    arg0->ext.shot_1D.unk8D = 0;
    arg0->ext.shot_1D.unk8E = 0;
    arg0->ext.shot_1D.unk92 = 0;
    arg0->ext.shot_1D.unk90 = 2;
    arg0->ext.shot_1D.unk91 = 0;
    arg0->ext.shot_1D.unk93 = 0;
    arg0->unk67 = 1;
    arg0->ext.shot_1D.unk8C = arg0->base.unk2 * 0x14 + 0x1E;
}

void func_800F136C_ovl11(ShotObj* a0) {
    a0->unk18.w = a0->base.x_pos.val;
    a0->unk1C.w = a0->base.y_pos.val;
    if (g_Player.dark_hold_state == 0) {
        D_800F9918_ovl11[*(s8*)&a0->base.unk5](a0);
        animate_object(a0);
        apply_object_motion(a0);
    }
    damage_player(a0);
    if (func_80031DD0(a0) < 0 ||
        ((a0->unk70 != 0 || (((s32(*)())func_8002FB58)(a0), a0->unk70 != 0)) &&
         a0->ext.shot_1D.unk93 == 1)) {
        ((s32(*)())func_8004FD24)(a0);
        a0->base.unk4 += 1;
        return;
    }
    a0->unk70 = 0;
    if (__builtin_abs(a0->unk20) > 0x40000) {
        a0->unk28 = 0;
    }
    if (is_off_screen(a0, 0x40, 0x20) == 0) {
        func_8002D9EC(a0, 0x20, 0x20);
        return;
    }
    a0->base.unk4 += 1;
}

void func_800F14AC_ovl11(ShotObj* p) {
    Class4Obj* q;
    PlayerObj* b;
    PlayerObj* c;
    s32 y;
    s32 d;
    u16 e;

    if (p->ext.shot_1D.unk8D != 0) {
        if (p->ext.shot_1D.unk8D == 0x21) {
            p->ext.shot_1D.unk93 = 1;
        }
        p->ext.shot_1D.unk8D--;
        y = p->base.y_pos.i.hi + 8;
        b = &g_Player;
        d = b->y_pos.i.hi - y;
        if (d >= 0) {
            if (d < 3) {
                p->unk24 = 0;
            } else {
                goto cmp; // !FAKE: goto kept for the matching branch layout
            }
        } else if (y - b->y_pos.i.hi >= 3) {
        cmp:
            c = &g_Player;
            if (c->y_pos.i.hi - 8 >= p->base.y_pos.i.hi) {
                p->unk24 = -0x20000;
            } else {
                p->unk24 = 0x20000;
            }
        } else {
            p->unk24 = 0;
        }
    } else {
        p->unk24 = 0;
    }
    if (p->ext.shot_1D.unk8E != 0) {
        p->ext.shot_1D.unk8E--;
    } else if (p->ext.shot_1D.unk91 != 0) {
        q = func_8002D27C();
        if (q != 0) {
            q->base.active = 0x21;
            q->base.id = 0x17;
            q->base.unk2 = 0;
            q->ext.class4_ovl11_2.unk15 = random_byte() & 0x40;
            q->ext.class4_ovl11_2.unk54 = 0;
            if (p->unk15 == 0) {
                q->base.x_pos.i.hi = p->base.x_pos.i.hi + 0x10;
            } else {
                q->base.x_pos.i.hi = p->base.x_pos.i.hi - 0x10;
            }
            e = p->base.y_pos.u.hi;
            q->ext.class4_ovl11_2.unk20 = 0;
            q->ext.class4_ovl11_2.unk24 = 0;
            q->base.unk7 = 1;
            q->ext.class4_ovl11_2.unk16 = 7;
            q->base.y_pos.i.hi = e;
        }
        p->ext.shot_1D.unk8E = 1;
    }
}
