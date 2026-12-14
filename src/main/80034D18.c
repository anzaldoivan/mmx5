#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void start_fade_out(s8 arg);
extern void func_80021F10(u8* arg0);
extern void func_800183B4(void);
extern void start_fade_in(s32);

void func_80034D18(u8* o) {
    s32 t;

    t = *(s8*)(o + 6);
    switch (t) {
    case 0:
        start_fade_out(8);
        goto inc; // !FAKE: goto kept for the matching branch layout
    case 1:
        if (g_fade_dir == 0) {
            o[6]++;
        }
        goto call; // !FAKE: goto kept for the matching branch layout
    case 2:
        func_80021F10(o);
        break;
    case 3:
        func_800183B4();
        start_fade_in(8);
    inc:
        t = o[6];
        t++;
        o[6] = t;
    call:
        func_800272DC();
        break;
    case 4:
        if (g_fade_dir == 0) {
            o[6] = 0;
            o[5] = o[0x30];
        } else {
            func_800272DC();
        }
        break;
    }
}

extern void start_fade_out(s8 arg);

void close_menu(u8* arg0) {
    start_fade_out(8);
    ((s32(*)())func_800272DC)();
    arg0[5] = 1;
}

void func_800183E8(void);

void func_80034E44(u8* arg0) {
    if (g_fade_dir != 0) {
        func_800272DC();
    } else {
        func_800183E8();
        arg0[5] = 2;
    }
}

extern void start_fade_in(s32);
extern void run_stage_frame(void);
extern void spawn_weapon_visuals(u8* p);
extern void select_buster_shots(u8* p);
extern void player_reset_charge(Class5Obj* p);
extern void player_cancel_released_charge(void);

void return_to_play(u8* arg0) {
    PlayerObj* p = &g_Player;

    if (*(s32*)(arg0 + 0x38) == 0) {
        if (p->character == 0) {
            player_cancel_released_charge();
            if (D_800E9528 != (s8)p->weapon) {
                player_reset_charge(p);
            }
            select_buster_shots(p);
            if (D_800E9528 != (s8)p->weapon) {
                if (D_800E9528 == 6) {
                    if (p->unk91 != 0) {
                        p->unk91 = 1;
                    }
                    if (p->unk92 != 0) {
                        p->unk92 = 1;
                    }
                }
                spawn_weapon_visuals(p);
            }
        }
        D_800C9310.b |= 1;
        run_stage_frame();
        start_fade_in(8);
    }
    arg0[5] = 3;
}

extern s32 func_800272B4(void);

void func_80034F84(u8* a0) {
    u8* p;

    if (g_fade_dir == 0) {
        if (*(s32*)(a0 + 0x38) == 0) {
            g_scene_page = 0;
        } else {
            p = g_playthrough_state.u;
            p[0x27] = 2;
            p[0] = 0xB;
            p[1] = 0;
            p[2] = 0;
            p[0x10] = 0;
            p[0x11] = 0;
            p[0x12] = 0;
            p[0x13] = 0;
            p[0x14] = 0;
            p[0x15] = 0;
            p[0x16] = 0;
            p[0x17] = 0;
            D_80091D54 = 0;
            *(s32*)(p + 0xB0) += g_Player.unk150;
        }
        a0[4] = 0;
        a0[5] = 0;
    }
    if (*(s32*)(a0 + 0x38) == 0) {
        func_800272B4();
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern int VSync(int mode);

void apply_slow_motion(void) {
    PlayerObj* p = &g_Player;
    u8* q = g_playthrough_state.u;

    *(u8**)(q + 0x38) = p;
    if ((s8)p->unkCD != 0) {
        p->unkCC = 5;
        p->unkCD = 0;
        return;
    }
    if (p->unkCC != 0) {
        if (--p->unkCC != 0) {
            return;
        }
    }
    p->previous_x.val = p->x_pos.val;
    p->previous_y.val = p->y_pos.val;
#if VERSION >= VER_US
    if (D_800C9318 != 0) {
        if (*(volatile u16*)&p->pad_held &
            2) { // !FAKE: volatile read keeps the per-test reload
            p->x_pos.u.hi -= 8;
        }
        if (*(volatile u16*)&p->pad_held &
            1) { // !FAKE: volatile read keeps the per-test reload
            p->x_pos.u.hi += 8;
        }
        if (*(volatile u16*)&p->pad_held &
            4) { // !FAKE: volatile read keeps the per-test reload
            p->y_pos.u.hi -= 8;
        }
        if (*(volatile u16*)&p->pad_held &
            8) { // !FAKE: volatile read keeps the per-test reload
            p->y_pos.u.hi += 8;
        }
        return;
    }
#endif
    if (D_80074540[(u8)p->action & 0x3F] != 0) {
        if (q[0x7B] != 0) {
            if ((*(u16*)(q + 0xC) == 2 && *(s8*)(q + 0x26) != 0) ||
                (D_8009A420_as_s32 & 1)) {
                VSync(0);
            }
        } else if (*(u16*)(q + 0xC) == 2) {
            if (*(s8*)(q + 0x26) != 0) {
                if (D_8009A420_as_s32 & 1) {
                    VSync(0);
                }
            }
        }
    }
    if (D_80074590[(u8)p->action & 0x3F] != 0) {
        u8* r = g_playthrough_state.u;

        if (*(s8*)(r + 0xC) != 0) {
            s32 t = *(s32*)(r + 0xAC) - 1;
            *(s32*)(r + 0xAC) = t;
            if (t < 0) {
                *(s32*)(r + 0xAC) = 0;
            }
        }
        {
            u8* s = g_playthrough_state.u;

            p->unk150 += 1;
            *(s32*)(s + 0x1B4) += 1;
        }
    }
    ((void (*)(u8*))D_800745E0[p->unk4])(p);
}
#undef D_8009A420_as_s32

extern void func_800389E8(u8* obj);
extern void check_floor_lost(u8* obj);
extern void update_double_tap_dash(u8* obj);
extern void func_800399D4(u8* obj);
extern void func_80039A7C(u8* obj);
extern void func_80039BF0(u8* obj);
extern void func_8003A1FC(u8* obj);
extern void func_8003C3A8(u8* obj);
extern void func_8003C4C0(u8* obj);
extern void refresh_player_palette(u8* obj);
extern void func_8003E85C(u8* obj);
extern void func_8003ED94(u8* obj);

void func_800352A8(u8* obj) {
    u8* d;
    u8* e;
    s32 v;

    d = g_playthrough_state.u;
    v = obj[0xD0];
    v |= d[0xF];
    v |= obj[0xD4];
    obj[0x8F] = 0;
    obj[0x90] = 0;
    obj[0xCF] = 0;
    obj[0x156] = 0;
    obj[0xD3] = v;
    obj[0x89] = obj[0x70] | obj[0x71];
    if (((s8*)d)[0x10] == 0) {
        if (obj[0xF8] != 0) {
            obj[0xF8]--;
        }
        func_800389E8(obj);
        if (((s8*)obj)[0x5C] == 0) {
            return;
        }
        func_80039BF0(obj);
        func_8003A1FC(obj);
        if (((s8*)obj)[0x154] != 0) {
            obj[0x154] = obj[0x154] - 1;
            if (((s8*)obj)[0x154] == 0) {
                obj[0x14B] = 0;
                refresh_player_palette(obj);
            }
        }
        if (obj[0x92] != 0) {
            obj[0x92]--;
        }
        if (obj[0x91] != 0) {
            obj[0x91]--;
            if (obj[0x91] == 0) {
                obj[0x90] = 1;
                obj[0x8E] = 0;
            }
        }
        if (((s8*)obj)[0xEA] > 0) {
            obj[0xEA] = obj[0xEA] - 1;
            if (((s8*)obj)[0xEA] == 0) {
                ((s8*)obj)[0xEA] = -1;
            }
        }
        func_800399D4(obj);
        func_80039A7C(obj);
        update_double_tap_dash(obj);
        check_floor_lost(obj);
        func_8003ED94(obj);
        ((void (*)(u8*))D_800745F0[((s8*)obj)[5]])(obj);
        obj[0x71] = 0;
        obj[0x4A] = 0;
    }
    e = g_playthrough_state.u;
    if (((s8*)e)[0x10] != 2) {
        func_8003E85C(obj);
        func_8003C4C0(obj);
        func_8003C3A8(obj);
    }
}
