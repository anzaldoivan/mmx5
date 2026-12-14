#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"
#include "mmx5/ovl12.h"

void func_800EE9A8_ovl12(MainObj* o) {
    u8* p;
    u8* q;
    s32 r;
    u8 t;
    u8 d;
    u8 c;

    t = o->unk47;
    if ((u32)(t - 0x2D) < 11) {
        if (t == 0x34) {
            o->attack_box = D_800F1BCC_ovl12;
        } else {
            o->attack_box = D_800F1BC8_ovl12;
        }
    } else {
        o->attack_box = D_800F1BC4_ovl12;
    }
    damage_player(o);
    r = o->unk47;
    if ((u32)(r - 0x5A) < 4) {
        o->hurt_box = D_800F1BDC_ovl12;
        q = D_80074EE0;
        o->collision_data = q;
        r = func_80031DD0(o);
        if (r == 0) {
            if (o->ext.main_23.unk84 != 0) {
                o->collision_data = q;
            } else {
                o->collision_data = D_80076100;
            }
            p = D_800F1BD8_ovl12;
            goto store54; // !FAKE: goto kept for the matching branch layout
        }
        o->ext.main_23.unk84 = 1;
    } else {
        if (*(s8*)&o->base.unk5 == 9) {
            if (o->ext.main_23.unk84 < 20) {
                o->ext.main_23.unk84 = 40;
            }
            if (*(s8*)&o->base.unk6 == 3 && o->ext.main_23.unk84 < 50) {
                o->ext.main_23.unk84 = 120;
            }
        } else {
            c = r - 0x2D;
            if (c < 11) {
                p = D_800F1BD4_ovl12;
            } else {
                p = D_800F1BD0_ovl12;
            }
        store54:
            o->hurt_box = p;
        }
        r = func_80031DD0(o);
    }
    if (r < 0) {
        o->base.unk4 = 2;
        o->base.unk5 = 0;
        o->base.unk6 = 0;
        o->unk42 &= 0x7FFF;
        g_Player.no_damage = 1;
        func_8002D9EC(o, 100, 100);
        return;
    }
    if (r > 0 && r != 0x7F) {
        o->ext.main_23.unk84 = ((u32)(r - 0x19) < 2) ? 2 : 30;
        o->collision_data = D_80074EE0;
        if (r == 9 || r == 0x12 || r == 0x2D) {
            o->base.unk5 = 9;
            o->base.unk6 = 0;
        }
    }
    d = o->ext.main_23.unk84;
    if (d != 0) {
        o->ext.main_23.unk84 = d + 0xFF;
        if (d & 2) {
            o->unk42 |= 0x8000;
        } else {
            o->unk42 &= 0x7FFF;
        }
        if (o->ext.main_23.unk84 == 0) {
            o->collision_data = D_80076100;
            o->unk42 &= 0x7FFF;
        }
    }
    ((void (*)(u8*))D_800F2000_ovl12[*(s8*)&o->base.unk5])(o);
}

void func_800EEC38_ovl12(MainObj* arg0) {
    u8* p;
    s32 snd;

    if (((u8*)arg0->terrain_box) == 0 && arg0->base.y_pos.i.hi >= 0x12C) {
        arg0->terrain_box = D_800F1BC0_ovl12;
    }
    if (arg0->collision_flags & 8) {
        arg0->y_speed = 0;
    }
    if (arg0->unk46 == 0) {
        p = g_playthrough_state.u;
        if (*(s8*)(p + 0xC) != 0xC) {
            snd = 0x35;
            if (arg0->base.unk2 == 0) {
                snd = 0x33;
            }
            ((s32(*)())open_message_box)(snd, 0xFF, *(s8*)(p + 0x2E));
            p[0x2E] = 1;
        }
        set_animation(arg0, 1);
        arg0->ext.main_30.unk7C = 3;
        arg0->base.unk6++;
    }
    animate_object(arg0);
    move_object(arg0);
    func_8002D9EC(arg0, 0x40, 0x40);
}

void func_800EED30_ovl12(MainObj* obj) {
    u32 r;

    r = random_byte() & 0xF;
    obj->ext.main_23.unk87 = 0;
    if (obj->base.unk2 == 0) {
        if (g_Player.character == 0) {
            if (r < 6) {
                obj->ext.main_23.unk86 = 0;
            } else if (r < 12) {
                obj->ext.main_23.unk86 = 1;
            } else {
                obj->ext.main_23.unk86 = 4;
            }
        } else {
            if (r < 6) {
                obj->ext.main_23.unk86 = 2;
            } else if (r < 10) {
                obj->ext.main_23.unk86 = 3;
            } else {
                obj->ext.main_23.unk86 = 4;
            }
        }
    } else {
        if (g_Player.character == 0) {
            if (r < 6) {
                obj->ext.main_23.unk86 = 5;
            } else if (r < 10) {
                obj->ext.main_23.unk86 = 6;
            } else {
                obj->ext.main_23.unk86 = 9;
            }
        } else {
            if (r < 6) {
                obj->ext.main_23.unk86 = 7;
            } else if (r < 10) {
                obj->ext.main_23.unk86 = 8;
            } else {
                obj->ext.main_23.unk86 = 9;
            }
        }
    }
    obj->base.unk5 =
        D_800F1F94_ovl12[obj->ext.main_23.unk86][obj->ext.main_23.unk87++];
    obj->base.unk6 = 0;
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x40, 0x40);
}

void func_800EEE5C_ovl12(MainObj* obj) {
    if (obj->y_speed < 0) {
        if (obj->x_speed < 0) {
            obj->x_speed = -0x10000;
        } else {
            obj->x_speed = 0x10000;
        }
    }
    if (obj->unk45 == 3) {
        obj->unk45 = 0;
        if (obj->unk15 == 0) {
            obj->unk15 = 0x40;
        } else {
            obj->unk15 = 0;
        }
    }
    if (obj->collision_flags & 8) {
        if (obj->y_speed != 0) {
            play_sound(2, 0x42, obj);
        }
        obj->x_speed = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
    }
    if (obj->unk46 == 0) {
        if ((random_byte() & 3) == 0) {
            play_sound(2, 0x3D, obj);
            set_animation(obj, 8);
            if (g_Player.x_pos.i.hi > obj->base.x_pos.i.hi) {
                obj->unk15 = 0x40;
            } else {
                obj->unk15 = 0;
            }
            obj->ext.main_30.unk7C = 0;
            obj->base.unk6++;
        } else {
            set_animation(obj, 1);
            // !FAKE: 1-byte read at +2 of unk84; 1-byte write at +3 of unk84
            obj->base.unk5 =
                D_800F1F94_ovl12[((u8*)&obj->ext.main_30.unk84)[2]]
                                [(((u8*)&obj->ext.main_30.unk84)[3])++];
            obj->base.unk6 = 0;
        }
    }
    animate_object(obj);
    apply_object_motion(obj);
}

#if VERSION < VER_US
#define ACTION_SOUND 0x39 /* JP */
#else
#define ACTION_SOUND 0x3D
#endif

void func_800EEFE0_ovl12(MainObj* obj) {
    s16 d;

    set_animation(obj, 6);
    if (g_Player.x_pos.i.hi < 0xB8) {
        d = 0x130 - obj->base.x_pos.u.hi;
        obj->unk15 = 0;
        if ((d < 0 ? -d : d) < 0x20) {
            set_animation(obj, 7);
            play_sound(2, ACTION_SOUND, obj);
            obj->base.unk6 += 2;
        } else {
            obj->x_speed = (d << 16) / 42;
            goto far; // !FAKE: goto kept for the matching branch layout
        }
    } else {
        obj->unk15 = 0x40;
        d = 0x40 - obj->base.x_pos.u.hi;
        if ((d < 0 ? -d : d) < 0x20) {
            set_animation(obj, 7);
            play_sound(2, ACTION_SOUND, obj);
            obj->base.unk6 += 2;
        } else {
            obj->x_speed = (d << 16) / 42;
        far:
            obj->y_speed = 0x30000;
            obj->gravity = 0x2666;
            play_sound(2, 0x35, obj);
            obj->base.unk6 += 1;
        }
    }
}
