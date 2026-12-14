#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/weapon.h"
#include "mmx5/system.h"
#include "mmx5/title.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801F0814.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/weapons/weapon_02_frost_tower.c:frost_tower_despawn, AGPL-3.0; proven shared with X6 by exact signature d5fdc58f219e (see THIRD_PARTY.md). */

void func_800478B4(X4_Obj* arg0) {
    arg0->unk50 = 0;
    arg0->unk68 = 0;
    g_Player.shot_count--;
    g_Player.special_shot_count--;
    ZeroObjectState(arg0);
}

extern void func_800479F4(WeaponObj* a0);

s32 func_800478F8(WeaponObj* a0) {
    s32 mask;

    mask = 2;
    if (a0->unk15 != 0) {
        mask = 1;
    }
    if (a0->ext.weapon_main_2.unk8C & mask) {
        func_800479F4(a0);
        func_8002D9EC(a0, 0x2C, 0x20);
        return 1;
    }
    return 0;
}

void func_8004795C(WeaponObj* obj) {
    set_animation(obj, 1);
    obj->unk67 = 0;
    if (obj->unk15 != 0) {
        obj->unk20 = 0x50000;
    } else {
        obj->unk20 = -0x50000;
    }
    obj->unk24 = 0;
    obj->base.unk5 = 1;
}

void func_800479B0(WeaponObj* obj) {
    set_animation(obj, 2);
    obj->unk67 = 1;
    obj->unk20 = 0;
    obj->unk24 = 0xFFFB0000;
    obj->base.unk5 = 2;
}

extern u8* find_free_visual_obj(void);

void func_800479F4(WeaponObj* obj) {
    s32 m;
    VisualObj* p;
    u16 x;

    m = 2;
    if (obj->unk15 != 0) {
        m = 1;
    }
    if (obj->unk71 & m) {
        play_sound(0, 6, obj);
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x21;
            p->base.id = 3;
            p->base.unk2 = 0;
            p->ext.visual_main_3.unk14 = obj->unk14;
            p->ext.visual_main_3.unk3C = D_1F80001C.bytes + D_1F80001C.s32s[1];
            p->ext.visual_main_3.unk30 = g_visual_animation_tables.p;
            p->ext.visual_main_3.unk40 = 0;
            p->ext.visual_main_3.unk42 = 0x7802;
            p->ext.visual_main_3.unk16 = 1;
            x = obj->base.x_pos.u.hi;
            p->base.x_pos.i.hi = x;
            p->base.y_pos.i.hi = obj->base.y_pos.i.hi;
            p->ext.visual_main_3.unk15 = obj->unk15 ^ 0x40;
            if (obj->unk15 != 0) {
                p->base.x_pos.i.hi = x + 4;
            } else {
                p->base.x_pos.i.hi = x - 4;
            }
        }
    }
    set_animation(obj, 3);
    obj->unk20 = 0;
    obj->unk24 = 0;
    *(s32*)&obj->unk50 = 0;
    *(s32*)&obj->unk68 = 0;
    obj->base.unk4 = 2;
    obj->base.unk5 = 0;
}

#define func_80046030 func_80047B10
#include "shared/main/func_80046030.c"
#undef func_80046030

void func_80047B28(WeaponObj* obj) {
    animate_object(obj);
    if (obj->unk45 != 0) {
        apply_object_motion(obj);
    }
    func_8002D9EC(obj, 0x40, 0x40);
    if (*(s8*)&obj->base.on_screen == 0) {
        obj->base.unk4++;
    }
}

#define func_80046A6C func_80047B94
#include "shared/visuals/func_80046A6C.c"
#undef func_80046A6C

extern void func_80045D44();

void func_80047BD0(WeaponObj* obj) {
    s8 kind;
    u8* q;
    PlayerObj* g;
    s32 k;

    obj->unk68 = D_80077070;
    kind = (*(u8*)&obj->base.unk2);
    obj->unk64 = 0;
    obj->unk50 = D_80077064 + kind * 4;
    obj->unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x14);
    q = D_1F80001C.bytes + D_1F80001C.s32s[13];
    obj->unk30 = D_8007B424;
    obj->unk40 = 0x520;
    obj->unk42 = 0x7801;
    obj->unk16 = 1;
    *(u8**)&obj->unk3C = q;
    g = &g_Player;
    obj->unk15 = g->facing;
    if (kind == 0) {
        func_80045D44(obj, g, (s8)obj->base.id);
        if (obj->unk15 == 0) {
            do {
                obj->unk20 = -0x50000;
                obj->unk28 = -0x2000;
            } while (0); // !FAKE: fences the sched hoist of the 0x2000 load
            k = 0x2000;
            obj->unk24 = 0;
            obj->unk2C = k;
        } else {
            do {
                obj->unk20 = 0x50000;
                obj->unk28 = -0x2000;
            } while (0); // !FAKE: fences the sched hoist of the 0x2000 load
            k = 0x2000;
            obj->unk24 = 0;
            obj->unk2C = k;
        }
    }
    obj->unk67 = 1;
    if (obj->base.unk2 == 0) {
        set_animation(obj, 0);
        play_sound(1, 0x12, obj);
        obj->base.unk5 = 0;
    } else {
        set_animation(obj, 2);
        obj->base.unk5 = 2;
        obj->ext.weapon_main_2.unk8D = 0x3C;
    }
    obj->base.unk4++;
    func_8002D9EC(obj, 0x20, 0x20);
}

void func_80047D24(WeaponObj* obj) {
    u8 f;

    apply_object_motion(obj);
    if (obj->unk15 != 0) {
        if (obj->unk20 < 0) {
            obj->unk28 = 0;
            goto clear; // !FAKE: goto kept for the matching branch layout
        }
    } else if (obj->unk20 > 0) {
        obj->unk28 = 0;
    clear: // !FAKE: label kept for the matching branch layout
        obj->unk20 = 0;
    }
    if (obj->ext.weapon_main_2.unk98 != 0 || obj->unk70 != 0) {
        obj->ext.weapon_main_2.unk8D = 0x78;
        obj->ext.weapon_main_2.unk8E = 0;
        obj->ext.weapon_main_2.unk8F = 0x14;
        obj->ext.weapon_main_2.unk90 = 0;
        set_animation(obj, 1);
        obj->base.unk5++;
        if (obj->ext.weapon_main_2.unk98 == 0 &&
            (f = obj->unk70, (f & 0xF) != 0xF) && !(f & 8)) {
            if (f & 2) {
                obj->ext.weapon_main_2.unk8C = 1;
            } else if (f & 1) {
                obj->ext.weapon_main_2.unk8C = 2;
            } else {
                goto zero; // !FAKE: goto kept for the matching branch layout
            }
        } else {
        zero: // !FAKE: label kept for the matching branch layout
            obj->ext.weapon_main_2.unk8C = 0;
        }
        obj->unk50 = D_8007706C;
        *(s32*)&obj->unk68 = 0;
        obj->ext.weapon_main_2.unk98 = 0;
    }
    func_8002FB58(obj);
}

extern void set_velocity_from_angle(void*, s32);

void func_80047E3C(WeaponObj* o) {
    u8* p;

    if (--o->ext.weapon_main_2.unk8D == 0) {
        goto done; // !FAKE: goto kept for the matching branch layout
    }
    if (o->ext.weapon_main_2.unk98 != 0) {
        if (++o->ext.weapon_main_2.unk8E >= 3) {
        done: // !FAKE: shared exit label
            o->base.unk4 = 2;
            return;
        }
    }
    if (o->ext.weapon_main_2.unk90 < 3) {
        if (--o->ext.weapon_main_2.unk8F == 0) {
            p = player_spawn_weapon(1, *(s8*)&o->base.id, 1, o);
            if (p != 0) {
                set_velocity_from_angle(
                    p,
                    D_80077084[o->ext.weapon_main_2.unk8C][random_byte() % 5]);
                *(u16*)(p + 0xA) = o->base.x_pos.u.hi;
                *(u16*)(p + 0xE) = o->base.y_pos.u.hi;
                *(s32*)(p + 0x20) <<= 2;
                *(s32*)(p + 0x24) <<= 2;
                o->ext.weapon_main_2.unk90++;
            }
            o->ext.weapon_main_2.unk8F = D_80077080[random_byte() & 3];
        }
    }
}

void func_80047FB8(WeaponObj* obj) {
    PlayerObj* g = &g_Player;
    s8 kind = obj->base.unk2;
    s32 off;
    u8* t;
    u8* u;

    if (kind == 0 || kind == 0x40) {
        if (g->action != 0x27) {
            obj->base.unk4 = 2;
            return;
        }
        if (!(g->unk45 & 0x80)) {
            return;
        }
    }
    obj->unk50 = D_8007706C;
    obj->unk64 = 0;
    t = D_1F800014;
    obj->unk38 = t + *(s32*)(t + 0x14);
    u = D_1F80001C.bytes;
    off = *(s32*)(u + 0x34);
    obj->unk30 = D_8007B424;
    obj->unk40 = 0x520;
    obj->unk42 = 0x7801;
    obj->unk16 = 1;
    *(u8**)&obj->unk3C = u + off;
    if ((*(u8*)&obj->base.unk2) & 0x40) {
        obj->unk15 = 0x40;
        obj->unk20 = 0x80000;
        obj->base.x_pos.i.hi = g->x_pos.i.hi + 0x20;
        if (g->facing != 0) {
            obj->base.x_pos.i.hi -= 8;
        }
    } else {
        obj->unk15 = 0;
        obj->unk20 = 0xFFF80000;
        obj->base.x_pos.i.hi = g->x_pos.i.hi - 0x18;
        if (g->facing != 0) {
            obj->base.x_pos.i.hi -= 8;
        }
        play_sound(1, 0x11, obj);
    }
    obj->unk24 = 0;
    obj->base.y_pos.i.hi = g->y_pos.i.hi - 8;
    obj->unk67 = 1;
    set_animation(obj, 1);
    obj->base.unk4++;
    func_8002D9EC(obj, 0xA0, 0xA0);
    obj->ext.weapon_main_2.unk8D = 4;
    obj->ext.weapon_main_2.unk8C = 0;
}

void func_8004815C(WeaponObj* obj) {
    s8 v;
    s32 t;
    u8* p;

    animate_object(obj);
    if (!((*(u8*)&obj->base.unk2) & 0x3F)) {
        if (is_off_screen(obj, 0xA0, 0xA0) == 0) {
            move_object(obj);
            func_8002D9EC(obj, 0x20, 0x20);
        } else {
            obj->base.on_screen = 0;
            obj->base.unk4 = 2;
        }
    } else {
        p = obj->ext.weapon_main_2.unk7C;
        v = ((s8*)p)[4];
        if (v == 2) {
            obj->base.on_screen = 0;
            obj->base.unk4 = v;
        } else {
            move_object(obj);
        }
        func_8002D9EC(obj, 0x20, 0x20);
    }
    // !FAKE: adjacent byte members fold into one lhu compare (fold_truthop)
    if ((*(u8*)((u8*)obj + 0x8D)) != 0) {
        // !FAKE: adjacent byte members fold into one lhu compare (fold_truthop)
        (*(u8*)((u8*)obj + 0x8D))--;
    }
    // !FAKE: adjacent byte members fold into one lhu compare (fold_truthop)
    if ((*(u8*)((u8*)obj + 0x8C)) == 0 && (*(u8*)((u8*)obj + 0x8D)) == 0) {
        t = (*(u8*)&obj->base.unk2);
        // !FAKE: adjacent byte members fold into one lhu compare (fold_truthop)
        (*(u8*)((u8*)obj + 0x8C)) = 1;
        if ((t & 0x3F) < 4) {
            p = player_spawn_weapon((*(s8*)&obj->base.active),
                                    (*(s8*)&obj->base.id), (s8)(t + 1), obj);
            if (p != 0) {
                *(s32*)(p + 8) = obj->base.x_pos.val;
                *(s32*)(p + 0xC) = obj->base.y_pos.val;
                p[0x15] = obj->unk15;
            }
        }
    }
}
