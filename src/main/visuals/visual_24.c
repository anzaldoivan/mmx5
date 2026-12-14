#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/visuals.h"

extern void func_80055E2C(void* arg0, void* arg1);

void func_80055608(VisualObj* obj) {
    void* a1 = obj->ext.visual_24.unk50;

    if (*(s8*)&obj->base.unk4 == 0) {
        func_80055E2C(obj, a1);
        obj->ext.visual_24.unk54 = 0x78;
        play_sound(0, 0x24, 0);
    } else if (obj->ext.visual_24.unk54 == 0) {
        g_Player.unkF5 = 2;
        ZeroObjectState(obj);
        return;
    } else {
        animate_object(obj);
        (obj->ext.visual_24.unk54)--;
    }
    func_8002D9EC(obj, 0x88, 0x88);
}

extern u8* find_free_visual_obj(void);

void light_capsule_spawn_visual(Class5Obj* obj, s8 a, s8 b) {
    VisualObj* p;

    p = find_free_visual_obj();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = a;
        p->base.unk2 = b;
        {
            u8 t = obj->unk14;
            p->ext.visual_24.unk50 = obj;
            p->ext.visual_24.unk14 = t;
        }
    }
}

extern void func_80032F70(Class5Obj* a0);
extern s32 func_8003240C(Class5Obj* a0);
extern s32 func_800326BC(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);

void func_80055718(Class5Obj* obj) {
    animate_object(obj);
    D_8007C380[(s8)obj->base.unk5](obj);
    func_80032F70(obj);
    func_8003240C(obj);
    func_800326BC(obj);
    func_8003258C(obj);
    func_80033024(obj);
    func_8002D9EC(obj, 0x88, 0x88);
}

void func_80055798(Class5Obj* obj) {
    PlayerObj* p = &g_Player;
    s16 d;

    d = p->x_pos.u.hi - obj->base.x_pos.u.hi;
    if (d < 0) {
        d = -d;
    }
    if (d < 0x41) {
        d = p->y_pos.u.hi - obj->base.y_pos.u.hi;
        if (d > 0) {
            if (d >= 0x11) {
                return;
            }
        } else {
            d = -d;
            if (d >= 0x69) {
                return;
            }
        }
        set_animation(obj, 0xA);
        if (p->x_pos.val - obj->base.x_pos.val > 0) {
            start_player_event(0x14, 0);
            obj->unk15 = 0x40;
        } else {
            start_player_event(0x14, 0x40);
            obj->unk15 = 0;
        }
        obj->base.unk6 = 0;
        obj->base.unk5++;
    }
}

extern s32 func_80017E54(s32);
extern void start_xa_bgm(s32, s32);

void start_capsule_scene_bgm(Class5Obj* obj) {
    if ((*(s8*)&obj->base.unk6) == 0) {
        if (obj->unk45 != 0) {
            func_80017E54(3);
            obj->unk45 = 0;
            obj->base.unk6++;
        }
    } else if (D_800D1F3C == 0) {
        start_xa_bgm(0x13, 0x7F);
        obj->base.unk6 = 0;
        obj->base.unk5++;
    }
}

void func_80055920(Class5Obj* obj) {
    if (D_800D1F3C == 2) {
        if (obj->base.unk2 == 8) {
            if (g_Player.character < 0) {
                open_message_box(0x55, 0xFF, 0);
            } else {
                open_message_box(0x55, 0xFF, 0);
            }
        } else {
            open_message_box(D_8007C3B0[obj->base.unk2], 0xFF, 0);
        }
        obj->base.unk5++;
    }
}

void func_800559A8(Class5Obj* obj) {
    if (D_80091C44 == 1) {
        set_animation(obj, 0xB);
        obj->base.unk6 = 0;
        obj->base.unk5++;
    }
}

extern s32 func_80017E54(s32);
extern void play_stage_bgm(void);

void func_800559F4(Class5Obj* obj) {
    if ((*(s8*)&obj->base.unk6) == 0) {
        if (D_80091C44 == 0) {
            func_80017E54(3);
            obj->base.unk6++;
        }
    } else if (D_800D1F3C == 0) {
        play_stage_bgm();
        set_animation(obj, 12);
        obj->base.unk6 = 0;
        obj->base.unk5++;
    }
}

void func_80055A88(Class5Obj* arg0) {
    if (arg0->unk45 != 0) {
        func_8003D2C4();
        arg0->base.unk5++;
    }
}

extern u8* find_free_visual_obj(void);

void func_80055AD0(Class5Obj* obj) {
    PlayerObj* g;
    VisualObj* p;

    if (obj->unk72 & 8) {
        set_animation(obj, 1);
        g = &g_Player;
        start_player_event(0x18, g->facing);
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x24;
            p->base.unk2 = 0;
            {
                u8 t = obj->unk14;
                p->ext.visual_24.unk50 = obj;
                p->ext.visual_24.unk14 = t;
            }
        }
        {
            s32 v = obj->base.x_pos.val;
            g->unkF5 = 1;
            g->x_pos.val = v;
        }
        obj->base.unk5++;
    }
}

extern u8* find_free_visual_obj(void);

void func_80055B78(Class5Obj* obj) {
    PlayerObj* g;
    VisualObj* p;
    VisualObj* q;
    VisualObj* r;
    VisualObj* w;
    u8 st;
    u8 id;

    g = &g_Player;
    st = (u8)g->unkF5;
    g->x_pos.val = obj->base.x_pos.val;
    if (st == 2) {
        id = 0x25;
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = id;
            p->base.unk2 = 0;
            {
                u8 t = obj->unk14;
                p->ext.visual_24.unk50 = obj;
                p->ext.visual_24.unk14 = t;
            }
        }
        q = find_free_visual_obj();
        if (q != 0) {
            q->base.active = 0x41;
            q->base.id = id;
            q->base.unk2 = 1;
            {
                u8 t = obj->unk14;
                q->ext.visual_24.unk50 = obj;
                q->ext.visual_24.unk14 = t;
            }
        }
        r = find_free_visual_obj();
        if (r != 0) {
            r->base.active = 0x41;
            r->base.id = id;
            r->base.unk2 = st;
            {
                u8 t = obj->unk14;
                r->ext.visual_24.unk50 = obj;
                r->ext.visual_24.unk14 = t;
            }
        }
        w = find_free_visual_obj();
        if (w != 0) {
            w->base.active = 0x41;
            w->base.id = id;
            w->base.unk2 = 3;
            {
                u8 t = obj->unk14;
                w->ext.visual_24.unk50 = obj;
                w->ext.visual_24.unk14 = t;
            }
        }
        obj->base.unk5++;
    }
}

void func_80055C90(Class5Obj* obj) {
    PlayerObj* g = &g_Player;

    g->x_pos.val = obj->base.x_pos.val;
    if ((u8)g->unkF5 == 3) {
        set_animation(obj, 2);
        obj->ext.class5_main_8.unk7C = 40;
        obj->base.unk5++;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80051E9C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_80055CEC(Class5Obj* arg0) {
    s32 temp_v0;

    g_Player.x_pos.val = arg0->base.x_pos.val;
    temp_v0 = arg0->ext.class5_main_8.unk7C;
    if (temp_v0 == 0) {
        arg0->base.unk5 = (u8)(arg0->base.unk5 + 1);
        return;
    }
    arg0->ext.class5_main_8.unk7C = (s32)(temp_v0 - 1);
}
#undef M2C_FIELD

extern void refresh_player_palette(u8* obj);

void func_80055D24(Class5Obj* obj) {
    PlayerObj* player = &g_Player;

    player->x_pos.val = obj->base.x_pos.val;
    player->unkF5 = 4;
    set_animation(obj, 0xD);
    if (obj->base.unk2 == 8) {
        if (player->character == 0) {
            g_ultimate_unlocked = 1;
        } else {
            g_playthrough_state.u[0x4A] |= 0x10;
            refresh_player_palette(player);
        }
    } else {
        g_playthrough_state.u[0xA1] |= D_8007C370[obj->base.unk2];
    }
    obj->base.unk5++;
}

void func_80055DEC(u8* arg0) {
    if (is_off_screen(arg0, 0x88, 0x88) == 1) {
        func_8002D720(arg0);
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80051FE8.c, AGPL-3.0 (THIRD_PARTY.md). */

#define set_animation ((void (*)(void*, s32))set_animation)

#define F8(p, o) (*(s8*)((u8*)(p) + (o)))
#define FU8(p, o) (*(u8*)((u8*)(p) + (o)))
#define F16(p, o) (*(u16*)((u8*)(p) + (o)))
#define F32(p, o) (*(s32*)((u8*)(p) + (o)))

void func_80055E2C(void* arg0, void* arg1) {
    s8 v;
    // !FAKE: pins one to $4; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 one asm("$4") = 1;

    FU8(arg0, 3) = one;
    F32(arg0, 0x3C) = F32(arg1, 0x3C);
    F32(arg0, 0x30) = F32(arg1, 0x30);
    F16(arg0, 0x40) = F16(arg1, 0x40);
    F16(arg0, 0x42) = F16(arg1, 0x42);
    FU8(arg0, 0x15) = 0;
    F32(arg0, 8) = F32(arg1, 8);
    F32(arg0, 0xC) = F32(arg1, 0xC);
    switch (F8(arg0, 1)) {
    case 35:
        FU8(arg0, 0x16) = 3;
        set_animation(arg0, F8(arg0, 2));
        break;
    case 36:
        FU8(arg0, 0x16) = one;
        set_animation(arg0, 7);
        break;
    case 37:
        v = F8(arg0, 2);
        FU8(arg0, 0x16) = 0;
        if (v == 0) {
            set_animation(arg0, 8);
        } else if (v == 3) {
            set_animation(arg0, 0xE);
        } else {
            set_animation(arg0, 9);
        }
        break;
    }
    FU8(arg0, 5) = 0;
    FU8(arg0, 4) = FU8(arg0, 4) + 1;
}

#undef set_animation
#undef F8
#undef FU8
#undef F16
#undef F32

extern s32 is_far_off_screen(u8* a0);

void func_80055F60(VisualObj* a0) {
    s16 x;
    u8* r;
    PlayerObj* g;
    u8* d;
    u16 v;

    if (is_far_off_screen(a0) == 0) {
        r = a0->ext.visual_24.unk18;
        g = &g_Player;
        x = g->x_pos.i.hi;
        if (*(u16*)(r + 2) >= x && x >= *(u16*)(r + 0)) {
            x = g->y_pos.i.hi;
            if (*(u16*)(r + 6) >= x && x >= *(u16*)(r + 4)) {
                d = background_objects.u;
                d[0x47] = 2;
                v = *(u16*)(a0->ext.visual_24.unk18 + 8);
                if (v != 0xFFFF) {
                    *(u16*)(d + 0x26) = v;
                }
                v = *(u16*)(a0->ext.visual_24.unk18 + 0xA);
                if (v != 0xFFFF) {
                    *(u16*)(d + 0x24) = v;
                }
                v = *(u16*)(a0->ext.visual_24.unk18 + 0xC);
                if (v != 0xFFFF) {
                    *(u16*)(d + 0x2A) = v;
                }
                v = *(u16*)(a0->ext.visual_24.unk18 + 0xE);
                if (v != 0xFFFF) {
                    *(u16*)(d + 0x28) = v;
                }
                if (a0->base.unk2 & 0x80) {
                    D_800E92F8 = 1;
                    ZeroObjectState(a0, g);
                }
            }
        }
    } else {
        despawn_object(a0);
    }
}
