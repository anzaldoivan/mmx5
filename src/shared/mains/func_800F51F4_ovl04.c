#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/ovl04.h"

extern u8* alloc_class3_slot(void);

void func_800F4F44_ovl04(MainObj* a) {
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
        a->ext.main_23.unk7C = 0x168;
        a->base.unk5++;
    }
}

void func_800F4FD4_ovl04(MainObj* obj) {
    obj->base.on_screen = 1;
    animate_object(obj);
    move_object(obj);
    if (--obj->ext.main_38.unk7C == 0) {
        obj->base.unk5++;
        set_animation(obj, 0);
    }
}

extern s32 get_launch_variant(void);

void func_800F5038_ovl04(MainObj* obj) {
    u8* d;

    animate_object(obj);
    if (obj->unk45 == 1) {
        d = g_playthrough_state.u;
        if (*(s8*)(d + 0xC) != 0xC) {
            if (get_launch_variant() == 0) {
                open_message_box(0x2E, 0xFF, *(s8*)(d + 0x2E));
            } else if (get_launch_variant() == 1) {
                open_message_box(0x60, 0xFF, *(s8*)(d + 0x2E));
            } else {
                open_message_box(0x60, 0xFF, *(s8*)(d + 0x2E));
            }
            g_playthrough_state.u[0x2E] = 1;
        }
        obj->base.unk5++;
    }
}

extern void func_80044DD0(s32 a0);

void func_800F50F4_ovl04(MainObj* obj) {
    animate_object(obj);
    if (D_80091C44 == 0) {
        obj->base.unk5++;
        obj->base.unk6 = 0;
        obj->ext.main_23.unk7C = 3;
        func_80044DD0(4);
        set_animation(obj, 2);
    }
}

void func_800F5154_ovl04(MainObj* obj) {
    animate_object(obj);
    obj->ext.main_23.unk91 = random_byte() & 0xF;
    if (obj->ext.main_23.unk91 < 5) {
        obj->ext.main_23.unk91 = 0;
    } else if (obj->ext.main_23.unk91 < 8) {
        obj->ext.main_23.unk91 = 1;
    } else if (obj->ext.main_23.unk91 < 11) {
        obj->ext.main_23.unk91 = 2;
    } else {
        obj->ext.main_23.unk91 = 3;
    }
    func_8003D2C4();
    obj->ext.main_23.unk90 = -1;
    obj->ext.main_23.unk8D = 0;
    obj->base.unk5 = 4;
    obj->base.unk6 = 0;
    obj->base.unk4++;
    D_8009A240 = 2;
}

void func_800F51F4_ovl04(MainObj* obj) {
    D_80101BB0_ovl04[(s8)obj->base.unk5](obj);
    if ((*(s8*)&obj->base.on_screen) != 0) {
        func_8002D9EC(obj, 0x40, 0x40);
    }
}

void func_800F5254_ovl04(MainObj* obj) {
    obj->x_speed = 0xFFFE0000;
    obj->ext.main_38.unk7C = 0xD0;
    set_animation(obj, 3);
    obj->base.unk6++;
}

void func_800F5298_ovl04(MainObj* obj) {
    move_object(obj);
    animate_object(obj);
    if (--obj->ext.main_23.unk7C == 0) {
        obj->base.y_pos.i.hi = g_Player.y_pos.i.hi;
        obj->unk15 = 0x40;
        obj->base.unk6 += 1;
        obj->x_speed = 0x20000;
        obj->ext.main_23.unk7C = 0x50;
    }
}

void func_800F530C_ovl04(MainObj* obj) {
    move_object(obj);
    animate_object(obj);
    if (--obj->ext.main_23.unk7C == 0) {
        obj->base.unk6++;
    }
}

void func_800F5364_ovl04(MainObj* obj) {
    set_animation(obj, 4);
    obj->ext.main_23.unk7C = (random_byte() & 3) * 10 + 0x20;
    obj->base.unk6++;
}

void func_800F53B8_ovl04(MainObj* obj) {
    animate_object(obj);
    if (obj->base.y_pos.i.hi > g_Player.y_pos.i.hi) {
        if (obj->base.y_pos.i.hi - g_Player.y_pos.i.hi >= 9) {
            obj->base.y_pos.i.hi -= 2;
            goto end; // !FAKE: skips the second compare, as the target branches to the tail
        }
    }
    if (obj->base.y_pos.i.hi < g_Player.y_pos.i.hi) {
        if (g_Player.y_pos.i.hi - obj->base.y_pos.i.hi >= 9) {
            obj->base.y_pos.i.hi += 2;
        }
    }
end:
    if (--obj->ext.main_38.unk7C == 0) {
        obj->base.unk6++;
    }
}

void func_800F546C_ovl04(MainObj* arg0) {
    if (--arg0->ext.main_23.unk7C == 0) {
        arg0->base.unk6 = 3;
    }
}
