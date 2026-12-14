#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/weapon.h"

#define FX(p, type, off) (*(type*)((u8*)(p) + (off)))

extern void func_8004B378(WeaponObj* obj);
extern void func_8004B49C(WeaponObj* obj, u8* g);
extern void func_8004B8E4(WeaponObj* obj, u8* g);

void func_8004C2A4(u8* obj) {
    PlayerObj* g = &g_Player;
    s8 st;
    s32 f;

    st = FX(obj, s8, 0x99);
    if (st == 0) {
        f = (s8)g->unkD3 != 0;
        // !FAKE: lb of a u8 field; a value cast gives lbu
        if (*(s8*)&g->unkD4) {
            f = 1;
        }
        if (g->unkCF) {
            f = 1;
        }
        if (g->hp.s == 0) {
            f = 1;
        }
        // !FAKE: lb of a u8 field; a value cast gives lbu
        if (*(s8*)&g->ride_state) {
            f = 1;
        }
        if (f) {
            FX(obj, u8, 0x4) = 2;
        }
        ((void (*)(u8*))D_80077504[FX(obj, s8, 0x4)])(obj);
        return;
    }
    if ((s8)g->unkA6 == 0) {
        ZeroObjectState(obj);
        return;
    }
    FX(obj, u8, 0x1) = FX(obj, u8, 0x99);
    FX(obj, s8, 0x0) = -0x7F;
    if (st == 0x22) {
        f = g->hp.s == 0;
        // !FAKE: lb of a u8 field; a value cast gives lbu
        if (*(s8*)&g->unkD3) {
            f = 1;
        }
        if (g->unkCF) {
            f = 1;
        }
        if (g->action != 0x37) {
            f = 1;
        }
        if (f) {
            goto kill; // !FAKE: goto kept for the matching branch layout
        }
        if (FX(obj, s8, 0x4) == 0) {
            func_8004B49C(obj, g);
        } else if (FX(obj, s8, 0x4) == 1) {
            animate_object(obj);
            if (g->action_step != 3) {
                goto keep; // !FAKE: goto kept for the matching branch layout
            }
            goto kill; // !FAKE: goto kept for the matching branch layout
        } else {
            animate_object(obj);
            if (FX(obj, s8, 0x46) == 0) {
            kill: // !FAKE: label kept for the matching branch layout
                ZeroObjectState(obj);
                FX(obj, u8, 0x3) = 0;
                goto tail; // !FAKE: goto kept for the matching branch layout
            }
        }
    keep: // !FAKE: label kept for the matching branch layout
        func_8004B8E4(obj, g);
        FX(obj, u8, 0x3) = 0;
    } else {
        func_8004B378(obj);
    }
tail: // !FAKE: label kept for the matching branch layout
    if (FX(obj, s8, 0x0)) {
        FX(obj, s32, 0x8) = g->x_pos.val;
        FX(obj, s32, 0xC) = g->y_pos.val;
        if (FX(obj, u8, 0x15)) {
            FX(obj, u16, 0xA) += D_800E9560.u;
        } else {
            FX(obj, u16, 0xA) -= D_800E9560.u;
        }
        FX(obj, u8, 0x1) = 0x2B;
        FX(obj, u8, 0x0) = 1;
    }
}
