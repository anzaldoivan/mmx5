#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl10.h"

extern u8* alloc_class3_slot(void);

void func_800F4D84_ovl10(MainObj* a) {
    EffectObj* p;

    if (g_Player.action == 0x14) {
        D_8009A23F = 2;
        if (g_stage.s != 0xC) {
            start_player_event(0x1D, 0x40);
        }
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x18;
            a->ext.main_23.unk80 = p;
        }
        a->ext.main_23.unk7C = 0x12C;
        a->base.unk6 = 1;
    }
}

void func_800F4E10_ovl10(Obj* obj) {
    if (g_playthrough_state.s[0xF] != 0) {
        return;
    }
    if (obj->timer == 0x122) {
        if (g_playthrough_state.s[0xC] != 0xC) {
            background_objects.h[0x13] = 0x1F70;
            background_objects.h[0x12] = 0x1F70;
        } else {
            background_objects.h[0x13] = 0xA70;
            background_objects.h[0x12] = 0xA70;
        }
    }
    if (g_playthrough_state.s[0xC] != 0xC && obj->timer == 0x104) {
        start_player_event(0x14, 0x40);
    }
    if (--obj->timer == 0) {
        obj->timer = 0xF0;
        obj->step = 2;
    }
}

void func_800F4ED8_ovl10(MainObj* obj) {
    s16 t;
    s32 mask;
    Class4Obj* c;

    t = obj->ext.main_23.unk7C;
    mask = 7;
    if (t < 0x28) {
        mask = 0x3F;
    }
    if (!(t & mask)) {
        c = func_8002D27C();
        if (c != 0) {
            c->base.active = 0x41;
            c->base.id = 0x23;
            c->base.unk2 = 0;
            c->ext.class4_ovl10_1.unk3C = obj->unk3C;
            c->ext.class4_ovl10_1.unk40 = *(s16*)&obj->unk40;
            c->ext.class4_ovl10_1.unk30 = *(s32*)&obj->animation_table;
            c->ext.class4_ovl10_1.unk42 = *(s16*)&obj->unk42;
            c->ext.class4_ovl10_1.unk15 = obj->unk15;
        }
    }
    if (obj->ext.main_23.unk7C != 0) {
        (obj->ext.main_23.unk7C)--;
    }
    animate_object(obj);
    apply_object_motion(obj);
    if (obj->y_speed < 0) {
        obj->terrain_box = D_800FB7F8_ovl10;
    }
    if (obj->collision_flags & 8) {
        set_animation(obj, 0x1A);
        obj->base.unk6 = 4;
    }
}

extern s32 get_launch_variant(void);

void func_800F4FDC_ovl10(MainObj* obj) {
    s32 kind;

    animate_object(obj);
    kind = obj->unk45;
    if (kind == 1) {
        obj->base.unk6 = 5;
        if (g_playthrough_state.s[0xC] != 0xC) {
            if (get_launch_variant() == 0) {
                open_message_box(0x6A, 0xFF, (u8)g_playthrough_state.s[0x2E]);
            } else if (get_launch_variant() == kind) {
                open_message_box(0x2F, 0xFF, (u8)g_playthrough_state.s[0x2E]);
            } else {
                open_message_box(0x61, 0xFF, (u8)g_playthrough_state.s[0x2E]);
            }
            g_playthrough_state.s[0x2E] = 1;
        }
    }
}

extern void func_80044DD0(s32 a0);

void func_800F5090_ovl10(MainObj* obj) {
    animate_object(obj);
    if (D_80091C44 == 0) {
        set_animation(obj, 0);
        obj->ext.main_23.unk7E = 3;
        obj->base.unk6 = 6;
        func_80044DD0(2);
    }
}
