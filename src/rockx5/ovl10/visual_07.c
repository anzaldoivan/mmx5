#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/ovl10.h"

void func_800EF0E4_ovl10(VisualObj* arg0, u8* arg1);
void water_wake_main_ovl10(X4_Obj* arg0, X4_Obj* arg1);

void func_800EF0A0_ovl10(VisualObj* arg0) {
    PlayerObj* p = &g_Player;

    if ((*(signed char*)&arg0->base.unk4) == 0) {
        func_800EF0E4_ovl10(arg0, p);
    } else {
        water_wake_main_ovl10(arg0, p);
    }
}

extern s32 func_8002B5B4(s32);

void func_800EF0E4_ovl10(VisualObj* a0, u8* a1) {
    s32 r0;
    s32 r1;
    u8 t;

    t = a1[0x14];
    a0->ext.visual_07.unk16 = 0x11;
    a0->ext.visual_07.unk30 = g_visual_animation_tables.p;
    a0->ext.visual_07.unk14 = t;
    a0->ext.visual_07.unk3C =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x9A)];
    a0->ext.visual_07.unk40 = D_80098118[func_8002B5B4(0x9A)] >> 7;
    r0 = func_8002B5B4(0x9A);
    r1 = func_8002B5B4(0x9A);
    a0->ext.visual_07.unk42 =
        ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
    a0->base.unk4++;
}

/* Adapted from mmx6 @c1c892d src/shared/rock_09/func_800E9A60.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/visuals/visual_07_water_wake.c:water_wake_main, AGPL-3.0; proven shared with X6 by exact signature b82c7ed308c9 (see THIRD_PARTY.md). */
#define FIXED(x) ((s32)((x) * 0x10000))
u8 get_tile_attr_bottom(X4_Obj*);

void water_wake_main_ovl10(X4_Obj* arg0, X4_Obj* arg1) {
    if (arg1->hp == 0 || arg1->state == 3) {
        ZeroObjectState(arg0);
        return;
    }
    arg0->unk15 = arg1->unk15;
    if (arg0->unk2 & 1) {
        arg0->x_pos.val = arg1->x_pos.val + FIXED(8);
    } else {
        arg0->x_pos.val = arg1->x_pos.val + FIXED(-8);
    }
    arg0->y_pos.val = arg1->y_pos.val;
    D_800FAC70_ovl10[arg0->unk5](arg0, arg1);
    if (arg1->active == 0) {
        arg0->on_screen = 0;
    }
    if (get_tile_attr_bottom(arg1) != 0x24) {
        arg0->on_screen = 0;
    }
    if (arg0->on_screen != 0) {
        is_on_screen(arg0);
    }
}
#undef FIXED

extern s32 func_800EF450_ovl10(X4_Obj* arg);
extern s32 func_800EF494_ovl10(X4_Obj* arg);

void func_800EF2D0_ovl10(VisualObj* obj, u8* arg) {
    if (func_800EF450_ovl10(arg)) {
        set_animation(obj, 0x13);
        obj->base.on_screen = 1;
        obj->base.unk5 = 1;
    } else if (func_800EF494_ovl10(arg)) {
        set_animation(obj, 0x14);
        obj->base.on_screen = 1;
        obj->base.unk5 = 2;
    }
}

extern s32 func_800EF450_ovl10(X4_Obj* arg);
extern s32 func_800EF494_ovl10(X4_Obj* arg);

void func_800EF34C_ovl10(VisualObj* obj, u8* arg) {
    if (func_800EF450_ovl10(arg)) {
        animate_object(obj);
        obj->base.on_screen = 1;
    } else if (func_800EF494_ovl10(arg)) {
        set_animation(obj, 0x14);
        obj->base.on_screen = 1;
        obj->base.unk5 = 2;
    } else {
        obj->base.on_screen = 0;
        obj->base.unk5 = 0;
    }
}

extern s32 func_800EF450_ovl10(X4_Obj* arg);
extern s32 func_800EF494_ovl10(X4_Obj* arg);

void func_800EF3D0_ovl10(VisualObj* obj, u8* arg) {
    if (func_800EF494_ovl10(arg)) {
        animate_object(obj);
        obj->base.on_screen = 1;
    } else if (func_800EF450_ovl10(arg)) {
        set_animation(obj, 0x13);
        obj->base.on_screen = 1;
        obj->base.unk5 = 1;
    } else {
        obj->base.on_screen = 0;
        obj->base.unk5 = 0;
    }
}

s32 func_800EF450_ovl10(X4_Obj* arg0) {
    u8 state;

    if (arg0->unk2 == 0) {
        state = D_800FAB50_ovl10[0][arg0->unk17];
    } else {
        state = D_800FABE0_ovl10[0][arg0->unk17];
    }

    return state == 1;
}

/* Adapted from mmx6 @c1c892d src/shared/rock_09/func_800E9D20.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/visuals/visual_07_water_wake.c:water_wake_player_moving, AGPL-3.0; proven shared with X6 by exact signature 98768ef976bc (see THIRD_PARTY.md). */

s32 func_800EF494_ovl10(X4_Obj* arg0) {
    u8 state;

    if (arg0->unk2 == 0) {
        state = D_800FAB50_ovl10[0][arg0->unk17];
    } else {
        state = D_800FABE0_ovl10[0][arg0->unk17];
    }

    return state == 2;
}

void func_800EF4D8_ovl10(VisualObj* obj) {
    s32 side;
    PlayerObj* p;
    PlayerObj* q;
    s32 lim;

    p = &g_Player;
    if (p->x_pos.i.hi < obj->base.x_pos.i.hi) {
        side = 0;
        obj->ext.visual_07.unk15 = 0;
    } else {
        side = 1;
        obj->ext.visual_07.unk15 = 0x40;
    }
    lim = D_800FB378_ovl10[side];
    q = &g_Player;
    if ((q->x_pos.i.hi - obj->base.x_pos.i.hi) >= 0
            ? (q->x_pos.i.hi - obj->base.x_pos.i.hi) < lim
            : (obj->base.x_pos.i.hi - q->x_pos.i.hi) < lim) {
        if (obj->base.unk2 != 0) {
            obj->ext.visual_07.unk68 = D_800FB364_ovl10;
            set_animation(obj, 3);
        } else {
            obj->ext.visual_07.unk68 = D_800FB370_ovl10;
            set_animation(obj, 0);
        }
        obj->base.unk6++;
    }
}

extern s32 func_8002B5B4(s32);

void func_800EF5CC_ovl10(u8* a0) {
    s32 i;
    u8* p;
    s32 r0;
    s32 r1;
    s32 off;
    u8* tbl;

    animate_object(a0);
    if (((s8*)a0)[0x45] != 1) {
        return;
    }
    i = 0;
    off = 0;
loop: // !FAKE: goto loop keeps both counters (no loop reversal)
{
    p = func_8002D1A4();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x1C;
        *(u16*)(p + 0x40) = *(u16*)(a0 + 0x40);
        *(u16*)(p + 0x42) = *(u16*)(a0 + 0x42);
        p[0x14] = a0[0x14];
        p[0x15] = a0[0x15];
        *(u16*)(p + 0x40) = D_80098118[func_8002B5B4(((s8*)a0)[1])] >> 7;
        r0 = func_8002B5B4(((s8*)a0)[1]);
        r1 = func_8002B5B4(((s8*)a0)[1]);
        *(u16*)(p + 0x42) =
            ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
        *(s32*)(p + 0x3C) =
            (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(((s8*)a0)[1])];
        *(u8**)(p + 0x30) = D_800FB2F8_ovl10;
        if (p[0x15] == 0) {
            *(s32*)(p + 0x20) = 0xFFFF0000;
        } else {
            *(s32*)(p + 0x20) = 0x10000;
        }
        if (((s8*)a0)[2] != 0) {
            tbl = D_800FB334_ovl10;
            *(u16*)(p + 0xE) =
                *(u16*)(a0 + 0xE) + *(u16*)(D_800FB334_ovl10 + off + 2);
            if (p[0x15] != 0) {
                *(u16*)(p + 0xA) = *(u16*)(a0 + 0xA) + *(u16*)(off + tbl);
            } else {
                *(u16*)(p + 0xA) = *(u16*)(a0 + 0xA) - *(u16*)(off + tbl);
            }
        } else {
            tbl = D_800FB328_ovl10;
            *(u16*)(p + 0xE) =
                *(u16*)(a0 + 0xE) + *(u16*)(D_800FB328_ovl10 + off + 2);
            if (p[0x15] == 0) {
                *(u16*)(p + 0xA) = *(u16*)(a0 + 0xA) + *(u16*)(off + tbl);
            } else {
                *(u16*)(p + 0xA) = *(u16*)(a0 + 0xA) - *(u16*)(off + tbl);
            }
        }
        *(u8**)(p + 0x7C) = a0;
        *(s32*)(p + 0x84) = 0;
    }
}
    i++;
    off += 4;
    if (i < 3) {
        goto loop; // !FAKE: goto loop keeps both counters (no loop reversal)
    }
    *(s16*)(a0 + 0x7C) = 0x14;
    a0[6]++;
    if (((s8*)a0)[2] != 0) {
        *(u8**)(a0 + 0x68) = D_800FB364_ovl10;
        set_animation(a0, 5);
    } else {
        *(u8**)(a0 + 0x68) = D_800FB370_ovl10;
        set_animation(a0, 2);
    }
}

extern void func_80054440(u8* a0, s32 a1);
extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);
extern int despawn_placement_object();

void func_800EF848_ovl10(u8* o) {
    s32 r;
    u8 st;
    s8 t;
    u8* a;

    if (g_Player.dark_hold_state == 0) {
        ((void (*)(u8*))D_800FB39C_ovl10[*(s8*)(o + 5)])(o);
    }
    if (*(s8*)(o + 0x45) == 2 || o[0x47] == 0x12 || o[0x47] == 0x24 ||
        o[0x47] == 0x32 || o[0x47] == 0x27) {
        *(u8**)(o + 0x54) = 0;
        *(u8**)(o + 0x50) = 0;
        if (*(s8*)(o + 2) != 0) {
            *(u8**)(o + 0x68) = D_800FB364_ovl10;
        } else {
            *(u8**)(o + 0x68) = D_800FB370_ovl10;
        }
    } else {
        if (*(s8*)(o + 2) != 0) {
            *(u8**)(o + 0x54) = D_800FB35C_ovl10;
            *(u8**)(o + 0x50) = D_800FB35C_ovl10;
        } else {
            *(u8**)(o + 0x54) = D_800FB350_ovl10;
            *(u8**)(o + 0x50) = D_800FB350_ovl10;
        }
        if (*(s8*)(o + 0x45) == 3) {
            *(u8**)(o + 0x54) = 0;
            *(u8**)(o + 0x50) = 0;
            if (*(s8*)(o + 2) != 0) {
                a = D_800FB364_ovl10;
            } else {
                a = D_800FB370_ovl10;
            }
            *(u8**)(o + 0x68) = a;
        }
        *(u8**)(o + 0x58) = D_80075340;
        r = func_80031DD0(o);
        if (r < 0) {
            func_80054440(o, 0x12);
            goto die; // !FAKE: goto kept for the matching branch layout
        }
        if (r == 0) {
            if (*(s8*)(o + 2) != 0) {
                t = *(s8*)(o + 0x45);
                if (t == 3 || t == 10) {
                    *(u8**)(o + 0x54) = D_800FB358_ovl10;
                    *(u8**)(o + 0x50) = D_800FB358_ovl10;
                    *(u8**)(o + 0x68) = D_800FB374_ovl10;
                } else {
                    *(u8**)(o + 0x54) = D_800FB354_ovl10;
                    *(u8**)(o + 0x50) = D_800FB354_ovl10;
                    *(u8**)(o + 0x68) = D_800FB36C_ovl10;
                }
                st = o[0x47];
                if (st == 0x29 || st == 0x31) {
                    *(u8**)(o + 0x54) = D_800FB35C_ovl10;
                    *(u8**)(o + 0x50) = D_800FB35C_ovl10;
                }
            } else {
                t = *(s8*)(o + 0x45);
                if (t == 3 || t == 10) {
                    *(u8**)(o + 0x54) = D_800FB34C_ovl10;
                    *(u8**)(o + 0x50) = D_800FB34C_ovl10;
                    *(u8**)(o + 0x68) = D_800FB368_ovl10;
                } else {
                    *(u8**)(o + 0x54) = D_800FB348_ovl10;
                    *(u8**)(o + 0x50) = D_800FB348_ovl10;
                    *(u8**)(o + 0x68) = D_800FB360_ovl10;
                }
                st = o[0x47];
                if (st == 0x14 || st == 0x23) {
                    *(u8**)(o + 0x54) = D_800FB350_ovl10;
                    *(u8**)(o + 0x50) = D_800FB350_ovl10;
                }
            }
            *(u8**)(o + 0x58) = D_80074EE0;
            damage_player(o);
            func_80031DD0(o);
        }
    }
    if (*(s32*)(o + 0x70) & 6) {
    die:
        func_8004FD24(o);
        func_8004D4F4(5, D_800FB340_ovl10, o);
        o[4] = 2;
        return;
    }
    if (is_off_screen(o, 0x40, 0x40) == 0) {
        func_8002D9EC(o, 0x40, 0x40);
        return;
    }
    despawn_placement_object(o);
}
