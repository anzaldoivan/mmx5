#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl29.h"

s32 func_800F33B0_ovl29(MainObj* arg0) {
    s32 d;
    PlayerObj* p2;

    {
        PlayerObj* p = &g_Player;

        d = p->x_pos.i.hi - arg0->base.x_pos.i.hi;
        if (d >= 0) {
            d = d < 0x41;
        } else {
            d = arg0->base.x_pos.i.hi - p->x_pos.i.hi < 0x41;
        }
    }
    if (!d || (p2 = &g_Player, d = p2->x_pos.i.hi - arg0->base.x_pos.i.hi,
               (d >= 0) ? (d >= 0x71)
                        : (arg0->base.x_pos.i.hi - p2->x_pos.i.hi >= 0x71))) {
        return 0;
    }
    return random_byte() < 0x61;
}

extern void func_80024548(s32);

void func_800F3444_ovl29(MainObj* obj) {
    u8* p;
    s32 z;
    u8 b;
    u32 t;

    z = 0;
    D_800FA648_ovl29 = 0xD9F;
    D_800FA64A_ovl29 = 0xD17;
    D_800FA64C_ovl29 = 0xC90;
    D_800FA64E_ovl29 = 0x280;
    D_800FA650_ovl29 = 0x260;
    b = g_Player.bg_offset;
    obj->animation_table = D_800FA244_ovl29;
    obj->unk16 = 5;
    obj->attack_box = D_800F9894_ovl29;
    obj->unk61 = 0;
    obj->ext.main_30.unk8A = 0;
    obj->unk62 = 0;
    obj->unk14 = b;
    obj->terrain_box = 0;
    obj->collision_data = D_80075A20;
    obj->hurt_box = 0;
    t = *D_80098118;
    obj->base.x_pos.i.hi = 0xD68;
    obj->base.y_pos.i.hi = 0x1B0;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk40 = (t >> 7) + 0x160;
    p = g_playthrough_state.u;
    *(MainObj**)(p + 0x20) = obj;
    p[0xA2] = 0x20;
    func_80024548(z);
    obj->unk60 = 4;
    obj->unk5C = 0;
    obj->unk67 = 0;
    obj->base.unk5 = 2;
    obj->base.unk4++;
    start_player_event(0x14, 0x40);
}

void func_800F3570_ovl29(u8* obj) {
    s16 t;
    Class4Obj* p;

    t = *(s16*)(obj + 0x7C);
    if (t >= 0x21) {
        *(u8**)(obj + 0x68) = D_800F9888_ovl29;
        if ((obj[0x70] & 8) && t >= 0x31) {
            set_animation(obj, 0x10);
            obj[0x67] = 0;
            play_sound(2, 0xAF, obj);
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x24) = 0;
            *(s32*)(obj + 0x2C) = 0;
            obj[6]++;
            p = func_8002D27C();
            if (p != 0) {
                p->base.active = 0x41;
                p->base.id = 0x26;
                p->base.unk2 = 2;
                p->ext.class4_ovl29_1.unk50 = obj;
            }
            p = func_8002D27C();
            if (p != 0) {
                p->base.active = 0x41;
                p->base.id = 0x26;
                p->base.unk2 = 3;
                p->ext.class4_ovl29_1.unk50 = obj;
            }
        }
    }
    (*(s16*)(obj + 0x7C))++;
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x40, 0x40);
}

void func_800F367C_ovl29(MainObj* obj) {
    u32 r;
    u8 b;

    if (g_Player.x_pos.i.hi > obj->base.x_pos.i.hi) {
        obj->unk15 = 0x40;
    } else {
        obj->unk15 = 0;
    }
    r = random_byte() & 0xF;
    obj->ext.main_30.unk8E = 0;
    if (g_boss_bar_size / 2 < *(s8*)&obj->unk5C) {
        if (r < 7) {
            obj->ext.main_30.unk8D = 0;
        } else {
            obj->ext.main_30.unk8D = 1;
        }
    } else if (r < 3) {
        obj->ext.main_30.unk8D = 2;
    } else if (r < 6) {
        obj->ext.main_30.unk8D = 3;
    } else if (r < 8) {
        obj->ext.main_30.unk8D = 4;
    } else {
        obj->ext.main_30.unk8D = 5;
    }
    b = D_800FA2E0_ovl29[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E];
    obj->base.unk6 = 0;
    obj->ext.main_30.unk8E++;
    obj->base.unk5 = b;
    animate_object(obj);
    func_8002D9EC(obj, 0x40, 0x40);
}

void func_800F3790_ovl29(u8* obj) {
    Class4Obj* p;
    s32 v;

    if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
        obj[0x15] = 0x40;
    } else {
        obj[0x15] = 0;
    }
    set_animation(obj, 3);
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x26;
        p->base.unk2 = 2;
        p->ext.class4_ovl29_1.unk50 = obj;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x26;
        p->base.unk2 = 3;
        p->ext.class4_ovl29_1.unk50 = obj;
    }
    obj[0x67] = 1;
    play_sound(2, 0xAC, obj);
    v = 0xFFFF4000;
    obj[6]++;
    if (obj[0x15] != 0) {
        v = 0xC000;
    }
    *(s32*)(obj + 0x20) = v;
    *(s32*)(obj + 0x24) = 0x38000;
    *(s32*)(obj + 0x28) = 0x800;
    *(s32*)(obj + 0x2C) = -0x800;
    *(u16*)(obj + 0x88) = *(u16*)(obj + 0xE);
}

void func_800F389C_ovl29(u8* obj) {
    s16 x;
    s16 d;
    s32 v;

    if (*(s8*)(obj + 0x45) != 0) {
        *(u8**)(obj + 0x50) = D_800F98A0_ovl29;
    } else {
        *(u8**)(obj + 0x50) = D_800F9894_ovl29;
    }
    if (obj[0x70] & 8) {
        obj[6]++;
        set_animation(obj, 6);
        *(u8**)(obj + 0x50) = D_800F9894_ovl29;
        obj[0x60] = 4;
        obj[0x67] = 0;
        play_sound(2, 0xAF, obj);
    }
    if (*(s8*)(obj + 0x45) == 2) {
        d = g_Player.x_pos.i.hi;
        x = *(s16*)(obj + 0xA);
        if (x < d) {
            if (x < D_800FA648_ovl29 - 0x50) {
                obj[0x15] = 0x40;
            } else {
                obj[0x15] = 0;
            }
        } else if (x < D_800FA64C_ovl29 + 0x50) {
            obj[0x15] = 0x40;
        } else {
            obj[0x15] = 0;
        }
        v = 0xFFF80000;
        if (obj[0x15] != 0) {
            v = 0x80000;
        }
        *(s32*)(obj + 0x20) = v;
    }
    if (*(s8*)(obj + 0x45) == 1) {
        apply_object_motion(obj);
    }
    animate_object(obj);
}

void func_800F39DC_ovl29(u8* obj) {
    s32 v;
    Class4Obj* p;

    if (*(s16*)(obj + 0xA) > D_800FA64A_ovl29) {
        obj[0x15] = 0;
    } else {
        obj[0x15] = 0x40;
    }
    set_animation(obj, 3);
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x26;
        p->base.unk2 = 2;
        p->ext.class4_ovl29_1.unk50 = obj;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x26;
        p->base.unk2 = 3;
        p->ext.class4_ovl29_1.unk50 = obj;
    }
    obj[0x67] = 1;
    play_sound(2, 0xAC, obj);
    v = 0xFFFB0000;
    if (obj[0x15] != 0) {
        v = 0x50000;
    }
    *(s32*)(obj + 0x20) = v;
    *(s32*)(obj + 0x24) = 0x30000;
    *(s32*)(obj + 0x2C) = -0x800;
    *(s32*)(obj + 0x28) = 0;
    *(s32**)(obj + 0x50) = D_800F9898_ovl29;
    obj[6]++;
}

void func_800F3AE4_ovl29(u8* obj) {
    Class4Obj* p;

    obj[0x8B] = 0x40;
    if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
        obj[0x15] = 0x40;
    } else {
        obj[0x15] = 0;
    }
    *(s32*)(obj + 0x24) = 0x60000;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0x3000;
    *(s32**)(obj + 0x50) = D_800F9898_ovl29;
    set_animation(obj, 3);
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x26;
        p->base.unk2 = 2;
        p->ext.class4_ovl29_1.unk50 = obj;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x26;
        p->base.unk2 = 3;
        p->ext.class4_ovl29_1.unk50 = obj;
    }
    obj[0x67] = 1;
    play_sound(2, 0xAC, obj);
    if (*(s16*)(obj + 0xA) < D_800FA64A_ovl29) {
        obj[0x8C] = 1;
    } else {
        obj[0x8C] = 0;
    }
    obj[6]++;
}

void func_800F3C0C_ovl29(u8* obj) {
    Class4Obj* p;
    s32 v;
    s32 d;
    s32 x;
    s32 y;

    if (obj[0x8B] != 0) {
        if (obj[0x8C] != 0) {
            s32 n;

            y = *(s16*)(obj + 0xA) + 0x30;
            x = D_800FA648_ovl29;
            n = obj[0x8B];
            d = x - y;
            if (d < 0) {
                d = y - x;
            }
            v = (d << 16) / n;
        } else {
            s32 n;

            y = *(s16*)(obj + 0xA) - 0x30;
            x = D_800FA64C_ovl29;
            n = obj[0x8B];
            d = y - x;
            if (d < 0) {
                d = x - y;
            }
            v = (d << 16) / n;
        }
        if (obj[0x8C] == 0) {
            v = -v;
        }
        *(s32*)(obj + 0x20) = v;
        obj[0x8B]--;
    }
    apply_object_motion(obj);
    if ((obj[0x70] & 8) && *(s32*)(obj + 0x24) < 0) {
        if (obj[0x8C] != 0) {
            y = (u16)D_800FA648_ovl29 - 0x30;
        } else {
            y = (u16)D_800FA64C_ovl29 + 0x30;
        }
        *(s16*)(obj + 0xA) = y;
        set_animation(obj, 6);
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x26;
            p->base.unk2 = 2;
            p->ext.class4_ovl29_1.unk50 = obj;
        }
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x26;
            p->base.unk2 = 3;
            p->ext.class4_ovl29_1.unk50 = obj;
        }
        obj[0x67] = 0;
        play_sound(2, 0xAF, obj);
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        obj[6]++;
    }
}

void func_800F3DB8_ovl29(MainObj* obj) {
    s16 d;
    s32 st;
    PlayerObj* b;
    PlayerObj* b2;

    animate_object(obj);
    st = obj->unk45;
    if (st == 1) {
        obj->y_speed = 0x40000;
        obj->unk67 = st;
        obj->unk45 = 0;
        obj->gravity = 0x1C00;
        st = obj->base.unk6;
        obj->base.unk6 = st + 1;
        b = &g_Player;
        if (obj->base.x_pos.i.hi > b->x_pos.i.hi) {
            obj->unk15 = 0;
            obj->x_speed = 0xFFFA0000;
        } else {
            obj->unk15 = 0x40;
            obj->x_speed = 0x60000;
        }
        b2 = &g_Player;
        if (obj->base.x_pos.i.hi - b2->x_pos.i.hi >= 0) {
            d = obj->base.x_pos.u.hi - b2->x_pos.u.hi;
        } else {
            d = b2->x_pos.u.hi - obj->base.x_pos.u.hi;
        }
        obj->x_speed = obj->unk15 != 0 ? 0x60000 : 0xFFFA0000;
        if (d < 0x30) {
            obj->x_accel = -0x8000;
        } else if (d < 0x60) {
            obj->x_accel = -0x4000;
        } else {
            obj->x_accel = -0x2000;
        }
    }
}

void func_800F3EB8_ovl29(MainObj* obj) {
    s32 r;

    r = func_80031DD0(obj);
    if (r < 0) {
        obj->base.unk4 = 2;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        obj->unk42 &= 0x7FFF;
        g_Player.no_damage = 1;
        func_8002D9EC(obj, 0x40, 0x40);
        return;
    }
    if (r > 0 && r != 0x7F) {
        if ((u32)(r - 0x19) < 2) {
            obj->ext.main_30.unk8A = 2;
        } else {
            obj->ext.main_30.unk8A = 0x1E;
        }
        obj->collision_data = D_80074EE0;
        if (r == 8 || r == 0x11) {
            obj->base.unk5 = 0xE;
            obj->base.unk6 = 0;
            obj->ext.main_30.unk8A = 0xFF;
        }
    }
    if (obj->ext.main_30.unk8A != 0) {
        if (obj->ext.main_30.unk8A-- & 2) {
            obj->unk42 |= 0x8000;
        } else {
            obj->unk42 &= 0x7FFF;
        }
        if (obj->ext.main_30.unk8A == 0) {
            obj->collision_data = D_80075A20;
            obj->unk42 &= 0x7FFF;
        }
    }
    D_800FA3A4_ovl29[(s8)obj->base.unk5](obj);
    func_8002FB58(obj);
    damage_player(obj);
}
