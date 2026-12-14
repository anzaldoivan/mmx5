#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"

#define func_800F3E90_ovl26 func_800F518C_ovl28
#include "shared/ovl26/func_800F3E90_ovl26.c"
#include "mmx5/ovl28.h"
#undef func_800F3E90_ovl26

extern u8* alloc_class3_slot(void);

void func_800F51C4_ovl28(u8* a0) {
    u8* b;
    EffectObj* p;

    if (D_800D1C0F == 0 && g_Player.action == 20) {
        b = background_objects.u;
        D_800FEA5C_ovl28 = b[0x48];
        b[0x48] = 1;
        b[0x47] = 2;
        start_player_event(0x1D, 0x40);
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x18;
            p->base.x_pos.u.hi = *(u16*)(a0 + 0xA);
            p->base.y_pos.u.hi = *(u16*)(a0 + 0xE);
            *(u8**)(D_1F80004C.bytes + 0x80) = p;
        }
        *(u16*)(a0 + 0x7C) = 0x40;
        a0[6]++;
    }
}

extern void func_80024548(s32);

void func_800F5290_ovl28(u8* arg0) {
    s32 v;
    s16 t;

    v = *(u16*)(arg0 + 0x7C) - 1;
    *(u16*)(arg0 + 0x7C) = v;
    t = v;
    if (t == 0) {
        start_player_event(0x14, 0x40);
    } else if (t == 0x30) {
        u8* b = background_objects.u;
        *(s16*)(b + 0x26) = 0x1910;
        *(s16*)(b + 0x24) = 0x1910;
    }
    if (**(s8**)(D_1F80004C.bytes + 0x80) == 0) {
        u8* o = g_playthrough_state.u;
        o[0x24] = 1;
        o[0x25] = 0;
        *(u8**)(o + 0x20) = arg0;
        o[0xA2] = 0x30;
        func_80024548(1);
        arg0[3] = 1;
        play_sound(1, 0xD, arg0);
        arg0[6]++;
    }
}

extern void func_80044DD0(s32 a0);

void func_800F5370_ovl28(u8* obj) {
    move_object(obj);
    if (*(s16*)(obj + 0xE) >= 0x300) {
        *(u8**)(obj + 0x68) = D_800FDC0C_ovl28;
    }
    if (obj[0x70] & 8) {
        play_sound(2, 0x6E, obj);
        obj[0x67] = 0;
        if (g_rematch_progress != 0) {
            func_80044DD0(0);
            *(s16*)(obj + 0x7E) = 1;
            obj[6] = 8;
        } else {
            obj[6]++;
        }
    }
}

extern u8* find_free_visual_obj(void);

void func_800F5414_ovl28(u8* obj) {
    s32 i;
    VisualObj* p;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        set_animation(obj, 0);
        obj[7] = 0;
        obj[6]++;
        for (i = 0; i < 2; i++) {
            p = find_free_visual_obj();
            if (p != 0) {
                p->base.active = 0x61;
                p->base.id = 0xB;
                p->base.unk2 = i;
                p->base.x_pos.i.hi = *(s16*)(obj + 0xA) + (i + 1) * 0x30 - 8;
                p->base.y_pos.i.hi = 0x240;
                p->ext.visual_ovl28_3.unk30 = *(s32*)(obj + 0x30);
                p->ext.visual_ovl28_3.unk40 = *(s16*)(obj + 0x40);
                p->ext.visual_ovl28_3.unk3C = *(s32*)(obj + 0x3C);
                load_palette(0x140, D_1F800030 + 0x320, 1);
                p->ext.visual_ovl28_3.unk42 = 0x7CCD;
                p->ext.visual_ovl28_3.unk15 = obj[0x15];
                p->ext.visual_ovl28_3.unk50 = obj;
            }
        }
    }
}

void func_800F5520_ovl28(u8* obj) {
    s8 state;
    u8* d;

    animate_object(obj);
    state = ((s8*)obj)[7];
    if (state == 1) {
        d = g_playthrough_state.u;
        open_message_box(0x42, 0xFF, d[0x2E]);
        d[0x2E] = state;
        obj[6]++;
    }
}

extern void func_80044DD0(s32 a0);

void func_800F558C_ovl28(u8* obj) {
    animate_object(obj);
    if (D_80091C44 == 0) {
        func_80044DD0(0);
        *(s16*)(obj + 0x7E) = 10;
        obj[6]++;
    }
}

extern s32 func_80044DE0();

void func_800F55E0_ovl28(u8* obj) {
    animate_object(obj);
    if (func_80044DE0() == 0) {
        obj[7] = 2;
        if (*(s16*)(obj + 0x7E) != 0) {
            *(s16*)(obj + 0x7E) -= 1;
        } else {
            set_animation(obj, 0xC);
            obj[6]++;
        }
    }
}

s32 func_80044DE0();

void func_800F564C_ovl28(u8* self) {
    animate_object(self);
    if (*(s16*)(self + 0x7E) != 0) {
        if (func_80044DE0() != 0) {
            return;
        }
        *(s16*)(self + 0x7E) = 0;
    }
    load_palette(0x13C, D_1F800030 + 0x60, 1);
    load_palette(0x13D, D_1F800030 + 0x80, 1);
    *(s16*)(self + 0x42) = 0x7CCC;
    if (*(s8*)(self + 0x45) == 1) {
        set_animation(self, 1);
        *(s16*)(self + 0x7C) = 2;
        self[6]++;
    }
}

void func_800F56FC_ovl28(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_23.unk7C == 0) {
        play_sound(0, 0xE, 0);
        obj->ext.main_23.unk7C = 2;
    }
    background_objects.t.unk26 = 0x18F0;
    *(u16*)((u8*)&background_objects.t + 0x24) = 0x1920;
    if ((s8)++obj->unk5C == g_boss_bar_size) {
        background_objects.t.unk48 = D_800FEA5C_ovl28;
        D_1F80004C.scr1090->unk87 = 1;
        ((s32(*)())func_8003D2C4)();
        obj->base.unk5 = 7;
        obj->base.unk6 = 0;
        ((u8*)obj)[7] = 0;
    }
}

#define D_8007BD4C D_800FE234_ovl28

#define func_800532E0 func_800F57C0_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define G D_1F80004C.bytes
void func_800F57FC_ovl28(u8* obj) {
    if (D_800FE198_ovl28[G[0x89]][G[0x8A] + 1] == 5) {
        *(s16*)(obj + 0x7E) = 100;
    } else {
        *(s16*)(obj + 0x7E) = 0;
    }
    set_animation(obj, 1);
    animate_object(obj);
    obj[6]++;
}
#undef G

extern void func_800F6A8C_ovl28(u8* obj);
extern s32 player_spawn_dash_spark(PlayerObj* arg0);

#define G D_1F80004C.bytes
void func_800F5884_ovl28(u8* obj) {
    func_800F6A8C_ovl28(obj);
    if (*(s16*)(obj + 0x7E) != 0) {
        animate_object(obj);
        (*(s16*)(obj + 0x7E))--;
        return;
    }
    play_sound(2, 0x71, obj);
    obj[0x9A] = 1;
    if (D_800FE198_ovl28[G[0x89]][G[0x8A] + 1] == 5) {
        set_animation(obj, 8);
    } else {
        set_animation(obj, 3);
    }
    *(s32*)(obj + 0x28) = -0x3000;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    *(s16*)(obj + 0x7C) = 0x1E;
    if (*(s32*)(obj + 0x8) < g_Player.x_pos.val) {
        *(s32*)(obj + 0x20) = 0x68000;
        obj[0x15] = 0x40;
    } else {
        *(s32*)(obj + 0x20) = 0xFFF98000;
        obj[0x15] = 0;
    }
    player_spawn_dash_spark(obj);
    obj[6]++;
}
#undef G

#define G D_1F80004C.bytes
void func_800F59AC_ovl28(u8* obj) {
    if ((signed char)obj[0x45] == 1) {
        obj[5] = D_800FE198_ovl28[0][++G[0x8A] + G[0x89] * 3];
        obj[6] = 0;
    }
    if (obj[0x15]) {
        *(s32*)(obj + 0x20) = 0x42000;
    } else {
        *(s32*)(obj + 0x20) = -0x42000;
    }
    *(s32*)(obj + 0x28) = -0x3000;
    *(s8*)(obj + 0x9A) = -1;
    obj[6]++;
}
#undef G

#define G D_1F80004C.bytes
void func_800F5A4C_ovl28(u8* obj) {
    s32 m;

    animate_object(obj);
    m = 2;
    if (obj[0x15]) {
        m = 1;
    }
    if (obj[0x70] & m) {
        *(s32*)(obj + 0x20) = 0;
    }
    if (*(s32*)(obj + 0x20) != 0) {
        apply_object_motion(obj);
        if (obj[0x15]) {
            if (*(s32*)(obj + 0x20) < 0) {
                *(s32*)(obj + 0x20) = 0;
            }
        } else if (*(s32*)(obj + 0x20) > 0) {
            *(s32*)(obj + 0x20) = 0;
        }
        if (*(s32*)(obj + 0x20) != 0) {
            return;
        }
    }
    if ((signed char)obj[0x45] == 1) {
        obj[5] = D_800FE198_ovl28[0][++G[0x8A] + G[0x89] * 3];
        obj[6] = 0;
    }
}
#undef G

void func_800F5B58_ovl28(u8* obj) {
    s32 mask;
    u8 dir;

    animate_object(obj);
    apply_object_motion(obj);
    dir = obj[0x15];
    mask = 2;
    if (dir != 0 && (mask = 1, obj[0x15] != 0)) {
        if (*(s32*)(obj + 0x20) < 0x42000) {
            *(s32*)(obj + 0x20) = 0x42000;
        }
    } else if (*(s32*)(obj + 0x20) > -0x42000) {
        *(s32*)(obj + 0x20) = -0x42000;
    }
    if ((obj[0x70] & mask) || (s8)obj[0x45] == 2) {
        set_animation(obj, 0x1A);
        if (obj[0x15] != 0) {
            *(s32*)(obj + 0x20) = 0x42000;
        } else {
            *(s32*)(obj + 0x20) = -0x42000;
        }
        *(s32*)(obj + 0x28) = -0x3000;
        *(s8*)(obj + 0x9A) = -1;
        obj[6]++;
        play_sound(2, 0x72, obj);
    }
}

void func_800F5C58_ovl28(u8* o) {
    animate_object(o);
    if (*(s8*)(o + 0x45) == 1) {
        o[5] = 7;
        o[6] = 0;
        o[7] = 0;
    }
}

#define D_8007BD4C D_800FE250_ovl28

#define func_800532E0 func_800F5C98_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F5CD4_ovl28(u8* o) {
    animate_object(o);
    set_animation(o, 1);
    *(s16*)(o + 0x7C) = 0x3C;
    o[6]++;
}

extern void func_800F6A8C_ovl28(u8* obj);

#define G D_1F80004C.bytes
void func_800F5D18_ovl28(u8* obj) {
    animate_object(obj);
    func_800F6A8C_ovl28(obj);
    if (--*(s16*)(obj + 0x7C) == 0) {
        obj[5] = D_800FE198_ovl28[0][++G[0x8A] + G[0x89] * 3];
        obj[6] = 0;
    }
}
#undef G

#define D_8007BD4C D_800FE258_ovl28

#define func_800532E0 func_800F5DA8_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern void func_800F6A8C_ovl28(u8* obj);

void func_800F5DE4_ovl28(u8* obj) {
    func_800F6A8C_ovl28(obj);
    animate_object(obj);
    if (((s8*)obj)[7] == 2) {
        obj[7] = 3;
        set_animation(obj, 7);
        obj[6]++;
    }
}

extern u8* find_free_visual_obj(void);

void func_800F5E40_ovl28(u8* obj) {
    s8 kind;
    u8 dir;
    VisualObj* p;

    animate_object(obj);
    kind = *(s8*)(obj + 0x45);
    if (kind == 2) {
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x61;
            p->base.id = 0xB;
            p->base.unk2 = kind;
            p->ext.visual_ovl28_3.unk40 = *(u16*)(obj + 0x40);
            p->ext.visual_ovl28_3.unk30 = *(s32*)(obj + 0x30);
            p->ext.visual_ovl28_3.unk3C = *(s32*)(obj + 0x3C);
            p->ext.visual_ovl28_3.unk42 = *(u16*)(obj + 0x42) & 0x7FFF;
            dir = obj[0x15];
            p->ext.visual_ovl28_3.unk15 = dir;
            if (dir == 0) {
                p->base.x_pos.u.hi = *(u16*)(obj + 0xA) - 0x14;
            } else {
                p->base.x_pos.u.hi = *(u16*)(obj + 0xA) + 0x14;
            }
            p->base.y_pos.u.hi = *(u16*)(obj + 0xE);
            p->ext.visual_ovl28_3.unk50 = obj;
        }
        obj[6]++;
    }
}

void func_800F5F1C_ovl28(u8* obj) {
    animate_object(obj);
    obj[6]++;
}

#define G D_1F80004C.bytes
void func_800F5F4C_ovl28(u8* obj) {
    animate_object(obj);
    if ((signed char)obj[0x45] == 1) {
        obj[5] = D_800FE198_ovl28[0][++G[0x8A] + G[0x89] * 3];
        obj[6] = 0;
        obj[7] = 0;
    }
}
#undef G

#define D_8007BD4C D_800FE268_ovl28

#define func_800532E0 func_800F5FCC_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F6008_ovl28(u8* obj) {
    set_animation(obj, 4);
    animate_object(obj);
    obj[0x67] = 1;
    if (g_Player.x_pos.val > *(s32*)(obj + 8)) {
        *(s32*)(obj + 0x20) = -0x20000;
        obj[0x15] = 0;
    } else {
        *(s32*)(obj + 0x20) = 0x20000;
        obj[0x15] = 0x40;
    }
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0x5D000;
    *(s32*)(obj + 0x2C) = 0x4200;
    switch (random_byte() & 1) {
    case 0:
        play_sound(2, 0x7B, obj);
        break;
    case 1:
        play_sound(2, 0x7C, obj);
        break;
    case 2:
        play_sound(2, 0x7D, obj);
        break;
    }
    play_sound(2, 0x6D, obj);
    obj[6]++;
}

void func_800F6114_ovl28(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (*(s32*)(obj + 0x24) <= 0) {
        set_animation(obj, 5);
        *(s8*)(obj + 0x67) = -1;
        obj[6]++;
    }
}

void func_800F616C_ovl28(u8* obj) {
    s32 vx;

    animate_object(obj);
    apply_object_motion(obj);
    vx = *(s32*)(obj + 0x20);
    if ((vx > 0 && (obj[0x70] & 1)) || (vx < 0 && (obj[0x70] & 2))) {
        obj[0x9A] = 1;
        play_sound(2, 0x70, obj);
        obj[5] = 8;
        obj[6] = 0;
    }
    if (obj[0x70] & 8) {
        play_sound(2, 0x6E, obj);
        set_animation(obj, 0x1B);
        obj[0x67] = 0;
        obj[6]++;
    }
}

#include "shared/ovl28/func_800F6238_ovl28.c"

#define D_8007BD4C D_800FE278_ovl28

#define func_800532E0 func_800F62C0_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern s32 spawn_wall_jump_visual(u8* obj);

void func_800F62FC_ovl28(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        spawn_wall_jump_visual(obj);
        obj[6]++;
    }
}

void func_800F6348_ovl28(u8* obj) {
    apply_object_motion(obj);
    animate_object(obj);
    if (*(s32*)(obj + 0x24) <= 0) {
        set_animation(obj, 5);
        *(s8*)(obj + 0x67) = -1;
        obj[6]++;
    }
}

void func_800F63A0_ovl28(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (obj[0x70] & 8) {
        ((s8*)obj)[0x9A] = -1;
        set_animation(obj, 0x1B);
        obj[0x67] = 0;
        obj[6]++;
        play_sound(2, 0x6E, obj);
    }
}

#define func_800F6238_ovl28 func_800F6410_ovl28
#include "shared/ovl28/func_800F6238_ovl28.c"
#undef func_800F6238_ovl28

#define D_8007BD4C D_800FE28C_ovl28

#define func_800532E0 func_800F6498_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
