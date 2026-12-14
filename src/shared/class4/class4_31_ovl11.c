#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl11.h"

void func_800F52D4_ovl11(Class4Obj* arg0) {
    s32 r;
    u8 t;

    if (g_Player.dark_hold_state == 0) {
        ((void (*)(u8*))D_800F9F28_ovl11[(*(s8*)&arg0->base.unk5)])(arg0);
    }
    if (D_1F80004C.bytes[0x8B] != 0) {
        if (arg0->ext.class4_31.unk47 == 0xB) {
            ((u8**)arg0)[0x14] = D_800F9D20_ovl11;
        } else {
            ((u8**)arg0)[0x14] = D_800F9D14_ovl11;
        }
        if ((*(s8*)&arg0->base.on_screen) != 0) {
            damage_player(arg0);
        }
        D_1F80004C.bytes[0x8D] = arg0->ext.class4_31.unk5C;
        r = func_80031DD0(arg0);
        if (r < 0) {
            g_Player.no_damage = 1;
            arg0->base.unk4 = 2;
            arg0->base.unk5 = 0;
            return;
        }
        if (r > 0 && r != 0x7F) {
            ((u8**)arg0)[0x16] = D_80074EE0;
            if ((u32)(r - 0x19) < 2) {
                D_1F80004C.bytes[0x8A] = 2;
            } else {
                D_1F80004C.bytes[0x8A] = 0x1E;
            }
        }
        t = D_1F80004C.bytes[0x8A];
        if (t != 0) {
            D_1F80004C.bytes[0x8A] = t + 0xFF;
            if (t & 2) {
                arg0->ext.class4_31.unk42 = arg0->ext.class4_31.unk42 | 0x8000;
            } else {
                arg0->ext.class4_31.unk42 = arg0->ext.class4_31.unk42 & 0x7FFF;
            }
            if (D_1F80004C.bytes[0x8A] == 0) {
                ((u8**)arg0)[0x16] = D_80075F20;
                arg0->ext.class4_31.unk42 = arg0->ext.class4_31.unk42 & 0x7FFF;
            }
        }
    }
    if ((*(s8*)&arg0->base.on_screen) != 0) {
        func_8002D9EC(arg0, 0x60, 0x60);
        arg0->base.on_screen = 1;
    }
}

#define G D_1F80004C.bytes
void func_800F54A8_ovl11(u8* arg0) {
    signed char* p;
    u8* d;

    arg0[3] = 0;
    p = *(signed char**)(G + 0x84);
    if (p[0] != 0) {
        if (p[7] == 0) {
            if (--*(s16*)(arg0 + 0x7E) == -1) {
                *(s16*)(arg0 + 0x7E) = 5;
                *(u16*)(arg0 + 0x42) ^= 0x8000;
            }
            func_8002D9EC(arg0, 0x60, 0x60);
        }
    } else {
        d = g_playthrough_state.u;
        if (*(signed char*)(d + 0xC) != 12) {
            *(signed char*)(d + 0xF) = 0x10;
        } else {
            *(signed char*)(d + 0xF) = -0x80;
            d[*(signed char*)(d + 0x1D) + 0x2C] = 1;
            d[0x1D] += 9;
        }
        background_objects.t.unk2A = background_objects.t.unkE;
        g_playthrough_state.u[0x24] = 0;
        *(s32*)(g_playthrough_state.u + 0x20) = 0;
        ZeroObjectState(arg0);
    }
}

extern void func_80024548(s32);
#define D_800D1C00_as_Glb800F3EA0 (*(PlaythroughStateGlb*)&g_playthrough_state)

void func_800F55B4_ovl11(u8* obj) {
    s16 t;

    t = --*(s16*)(obj + 0x7C);
    if (t == 0) {
        start_player_event(0x14, 0x40);
    } else if (t == 0xA0) {
        u8* a = background_objects.u;

        *(u16*)D_800FA064_ovl11 = *(u16*)(a + 0x26);
        *(u16*)(a + 0x24) -= 0x10;
        *(u16*)(a + 0x26) = *(u16*)(a + 0x24) - 0x30;
    }
    if (*(s8*)*(u8**)(D_1F80004C.bytes + 0x84) == 0) {
        D_800D1C00_as_Glb800F3EA0.unk24 = 1;
        D_800D1C00_as_Glb800F3EA0.unk25 = 0;
        D_800D1C00_as_Glb800F3EA0.unk20 = obj;
        D_800D1C00_as_Glb800F3EA0.unkA2 = 0x38;
        if (D_800D1C00_as_Glb800F3EA0.unkC == 0xC) {
            func_80024548(-1);
        } else {
            func_80024548(1);
        }
        D_1F80004C.bytes[0x8C] = D_800D1C00_as_Glb800F3EA0.unkA2;
        obj[0x15] = 0;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0xFFFE8000;
        *(s32*)(obj + 0x2C) = 0;
        obj[3] = 1;
        obj[6]++;
    }
}

void func_800F56E8_ovl11(u8* obj) {
    u8* scr;

    if (((s8*)obj)[0x45] == 1) {
        set_animation(obj, 0);
    }
    if (--*(s16*)(obj + 0x7C) == 0) {
        play_sound(0, 0xE, 0);
        *(s16*)(obj + 0x7C) = 2;
    }
    if (g_playthrough_state.s[0xC] != 0xC) {
        u8* a = background_objects.u;

        *(s16*)(a + 0x26) = 0x1040;
    } else {
        u8* b = background_objects.u;

        *(s16*)(b + 0x26) = 0xE40;
    }
    obj[0x5C]++;
    scr = D_1F80004C.bytes;
    if (((s8*)obj)[0x5C] == scr[0x8C]) {
        u8* q = background_objects.u;

        q[0x48] = D_800FA064_ovl11[2];
        scr[0x8B] = 1;
        ((s32(*)())func_8003D2C4)();
        obj[5] = 7;
        obj[6] = 0;
        if (g_playthrough_state.s[0xC] != 0xC) {
            func_80028B18(0, 0x1080, 0xD0, D_800F9F14_ovl11);
        }
    }
    if (((s8*)obj)[0x5C] >= D_1F80004C.bytes[0x8C] - 20) {
        animate_object(obj);
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_80050650(s32, s16, s16, s16, s16, s32);

void func_800F583C_ovl11(u8* obj) {
    u16 x;
    s16 y;

    animate_object(obj);
    move_object(obj);
    if (!(D_8009A420_as_s32 & 1)) {
        x = *(u16*)(obj + 0xA);
        y = *(u16*)(obj + 0xE) + 0x28;
        func_80050650(0x11, x - 0x10, y, x + 0x10, y, 1);
    }
    if (*(s16*)(obj + 0x7C) != 0) {
        (*(s16*)(obj + 0x7C))--;
        return;
    }
    if (*(s32*)(obj + 0x20) < 0) {
        if (*(s16*)(obj + 0xA) < D_800FA056_ovl11 - 0x18 ||
            *(s16*)(obj + 0xA) + 0x28 < g_Player.x_pos.i.hi) {
            set_animation(obj, 6);
            obj[6]++;
        }
    } else {
        if (D_800FA058_ovl11 + 0x18 < *(s16*)(obj + 0xA) ||
            g_Player.x_pos.i.hi < *(s16*)(obj + 0xA) - 0x28) {
            set_animation(obj, 6);
            obj[6]++;
        }
    }
}

extern void func_800F81F4_ovl11(u8* obj);
extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F5958_ovl11(u8* obj) {
    ScratchpadData* s;
    PlayerObj* g;
    PlayerObj* g2;
    PlayerObj* g3;
    s16 tx;
    s32 dx;
    s32 dy;
    s32 ang;

    animate_object(obj);
    if (--*(s16*)(obj + 0x7C) == 0) {
        g = &g_Player;
        if (g->character == 0 && g->armor == 0) {
            obj[0x62] = 8;
        } else {
            obj[0x62] = 6;
        }
        set_animation(obj, 3);
        func_800F81F4_ovl11(obj);
        if (D_1F80004C.bytes[0x91] != 0) {
            *(s32*)(obj + 0x2C) = -0x100;
        } else {
            *(s32*)(obj + 0x2C) = -0x200;
        }
        s = &D_1F80004C;
        g2 = &g_Player;
        *(s32*)(obj + 0x24) = 0xFFFC0000;
        *(u16*)(s->bytes + 0x88) = g2->x_pos.u.hi;
        obj[6]++;
        s->bytes[0x90] = 0;
        tx = g2->x_pos.i.hi;
        if (*(s16*)(obj + 0xA) < tx) {
            tx += 0x20;
        } else {
            tx -= 0x20;
        }
        dy = D_800FA05C_ovl11 - *(s16*)(obj + 0xE);
        dx = tx - *(s16*)(obj + 0xA);
        *(s32*)(obj + 0x2C) = 0;
        *(s32*)(obj + 0x28) = 0;
        ang = ratan2(dy, dx);
        g3 = &g_Player;
        if (((g3->x_pos.i.hi - *(s16*)(obj + 0xA)) < 0
                 ? (*(s16*)(obj + 0xA) - g3->x_pos.i.hi)
                 : (g3->x_pos.i.hi - *(s16*)(obj + 0xA))) > 0xA0) {
            *(s32*)(obj + 0x20) = rcos(ang) * 0x60;
            *(s32*)(obj + 0x24) = -rsin(ang) * 0x60;
        } else {
            *(s32*)(obj + 0x20) = rcos(ang) << 6;
            *(s32*)(obj + 0x24) = -rsin(ang) << 6;
        }
        play_sound(2, 0x30, obj);
    }
}
