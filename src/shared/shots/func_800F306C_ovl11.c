#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl11.h"

void func_800F306C_ovl11(ShotObj* obj) {
    s32 v;
    s16 a;
    s32 r;
    u8 d;

    obj->base.on_screen = 1;
    obj->base.unk4++;
    if ((s8)(u8)obj->base.unk2 & 0x80) {
        obj->unk24 = 0;
        if (((u8)obj->base.unk2 & 0xF) == 1) {
            v = 0xFFFD0000;
            if (obj->unk15 != 0) {
                v = 0x30000;
            }
            obj->unk20 = v;
        } else {
            v = 0xFFFE8000;
            if (obj->unk15 != 0) {
                v = 0x30000;
            }
            obj->unk20 = v;
        }
        if (((u8)obj->base.unk2 & 0xF) == 0) {
            obj->unk24 = 0x18000;
        }
        if (((u8)obj->base.unk2 & 0xF) == 2) {
            obj->unk24 = 0xFFFE8000;
        }
        obj->unk28 = 0;
        obj->unk2C = 0;
        set_animation(obj, 0x10);
        obj->unk60 = 2;
    } else {
        v = 0xFFFD0000;
        if (obj->unk15 != 0) {
            v = 0x30000;
        }
        obj->unk20 = v;
        obj->unk28 = 0;
        obj->unk24 = 0x18000;
        obj->unk2C = 0x4000;
        set_animation(obj, 0x16);
        obj->unk60 = 5;
    }
    a = obj->base.x_pos.i.hi;
    if (obj->unk15 != 0) {
        r = a + D_800F9B8C_ovl11[(u8)obj->base.unk2 & 0xF][0];
    } else {
        r = a - D_800F9B8C_ovl11[(u8)obj->base.unk2 & 0xF][0];
    }
    obj->base.x_pos.i.hi = r;
    d = ((ShotsTbl*)D_800F9B8C_ovl11)->f1[((u8)obj->base.unk2 & 0xF) * 2];
    obj->unk67 = 0;
    obj->unk16 = 6;
    obj->unk68 = D_800F9B88_ovl11;
    obj->unk54.p = D_800F9B84_ovl11;
    obj->unk50 = D_800F9B84_ovl11;
    obj->base.y_pos.i.hi += (s8)d;
}

extern s32 func_8002E274(u8* a0, u8* a1);
extern s32 func_8004FC64(u8* a0);
extern s32 is_far_off_screen(u8* a0);

void func_800F3230_ovl11(ShotObj* obj) {
    PlayerObj* g = &g_Player;

    if (g->dark_hold_state == 0) {
        animate_object(obj);
        apply_object_motion(obj);
    }
    if (damage_player(obj) != 0) {
        goto inc; // !FAKE: goto kept for the matching branch layout
    }
    if (func_8002E274(obj, g) != 0) {
        if ((*(u8*)&obj->base.unk2) & 0x40) {
            ((s32(*)())func_8004FD24)(obj);
        }
        goto inc; // !FAKE: goto kept for the matching branch layout
    }
    if ((*(u8*)&obj->base.unk2) & 0x40) {
        if (obj->unk70 == 0) {
            ((s32(*)())func_8002F8FC)(obj);
            if (obj->unk70 == 0) {
                goto tail; // !FAKE: goto kept for the matching branch layout
            }
        }
        ((s32(*)())func_8004FD24)(obj);
        obj->base.unk4++;
        return;
    }
    if (obj->unk70 == 0) {
        ((s32(*)())func_8002F8FC)(obj);
        if (obj->unk70 == 0) {
            goto tail; // !FAKE: goto kept for the matching branch layout
        }
    }
    func_8004FC64(obj);
    obj->base.unk4 = 2;
    return;
tail:
    if (is_far_off_screen(obj) == 0) {
        is_on_screen(obj);
        return;
    }
inc:
    obj->base.unk4++;
}
