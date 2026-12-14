#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl18.h"

extern s32 func_800EF57C_ovl18(u8* obj, u8* base);

void func_800EF7A4_ovl18(u8* obj) {
    PlayerObj* p = &g_Player;

    if (func_800EF57C_ovl18(obj, p) != 0) {
        p->x_pos.u.hi = *(u16*)(obj + 0xA);
        p->y_pos.u.hi = *(u16*)(obj + 0xE) - ((u8*)p->terrain_box)[3];
        ((s32(*)())start_player_event)(0x14, p->facing);
        obj[6]++;
    }
}

void func_800EF818_ovl18(u8* arg0) {
    if (g_Player.action == 0x14) {
        *(s16*)(arg0 + 0x7C) = 0x2A;
        arg0[6]++;
        play_sound(5, 0x16, arg0);
    }
}

void func_800EF864_ovl18(u8* a0) {
    if (--*(s16*)(a0 + 0x7C) == 0) {
        ((s32(*)())start_player_event)(0x16, g_Player.facing);
        *(s16*)(a0 + 0x7C) = 0x28;
        a0[6] = a0[6] + 1;
    }
}

void func_800EF8C0_ovl18(u8* p) {
    u8* d;
    u8 t;

    if (*(s16*)(p + 0x7C) == 0 || --*(s16*)(p + 0x7C) == 0) {
        if (g_Player.unkD0 < 0) {
            func_8003D2C4();
            d = g_playthrough_state.u;
            t = p[2];
            ((s8*)d)[0xF] = -0x40;
            d[0x1D] = t & 0xF;
            p[6]++;
        }
    }
}

#define D_800EEC60_ovl00 func_800EF948_ovl18
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEBA0_ovl00 func_800EF950_ovl18
#define func_8002D720 is_on_screen
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800EF970_ovl18(u8* obj) {
    s8 state = ((s8*)obj)[2];

    if (state == 0) {
        if (((s8*)*(u8**)(obj + 0x50))[2] == 10) {
            set_animation(obj, 7);
        } else {
            set_animation(obj, 0);
        }
        obj[5] = 0;
    } else if (state == 1) {
        set_animation(obj, 2);
        obj[5] = 3;
    } else if (state == 2) {
        if (((s8*)*(u8**)(obj + 0x50))[2] == 10) {
            set_animation(obj, 8);
        } else {
            set_animation(obj, 1);
        }
        obj[5] = 0;
    } else if (state == 3) {
        set_animation(obj, 6);
        obj[5] = 3;
    }
    obj[4]++;
}

void func_800EFA5C_ovl18(u8* obj) {
    u8* parent;

    animate_object(obj);
    parent = *(u8**)(obj + 0x50);
    if (((s8*)parent)[6] >= 2) {
        if (((s8*)obj)[2] == 0) {
            if (((s8*)parent)[2] == 10) {
                set_animation(obj, 10);
            } else {
                set_animation(obj, 5);
            }
            obj[5]++;
        } else {
            obj[4]++;
        }
    }
}

void func_800EFAF8_ovl18(u8* o) {
    animate_object(o);
    if (*(s8*)(o + 0x46) == 0) {
        o[0x16] = 1;
        set_animation(o, 3);
        o[5]++;
    }
}

extern u8* find_free_visual_obj(void);

void func_800EFB4C_ovl18(u8* obj) {
    VisualObj* child;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) != 0) {
        child = find_free_visual_obj();
        if (child != 0) {
            child->base.active = 0x41;
            child->base.id = 0x18;
            child->base.unk2 = 3;
            child->ext.visual_ovl18_2.unk16 = 0;
            child->ext.visual_ovl18_2.unk15 = 0;
            child->ext.visual_ovl18_2.unk14 = obj[0x14];
            child->base.x_pos.i.hi = *(s16*)(obj + 0xA);
            child->base.y_pos.i.hi = *(s16*)(obj + 0xE);
            child->ext.visual_ovl18_2.unk42 = *(s16*)(obj + 0x42);
            child->ext.visual_ovl18_2.unk40 = *(s16*)(obj + 0x40);
            child->ext.visual_ovl18_2.unk3C = *(s32*)(obj + 0x3C);
            child->ext.visual_ovl18_2.unk30 = *(s32*)(obj + 0x30);
        }
        obj[5]++;
    }
}

void func_800EFC14_ovl18(u8* obj) {
    if (g_fade_dir == 0) {
        animate_object(obj);
        if (*(s8*)(obj + 0x46) == 0) {
            obj[4]++;
        }
    }
}

#define D_8007B56C D_800F7610_ovl18

#define func_8004E210 func_800EFC68_ovl18
#include "shared/main/func_8004E210.c"
#undef func_8004E210
