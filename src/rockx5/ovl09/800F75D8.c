#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl09.h"

#define D_800EEBA0_ovl00 func_800F75D8_ovl09
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F75F8_ovl09
#define func_8002D720 is_on_screen
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void reset_main_and_shots(void);
extern s32 func_8003A190(u8*);

void func_800F7618_ovl09(Class5Obj* a0) {
    PlayerObj* p;

    if (a0->unk72 & 8) {
        p = &g_Player;
        p->x_pos.i.hi = a0->base.x_pos.i.hi;
        p->y_pos.i.hi = a0->base.y_pos.i.hi - (((u8*)a0->unk68))[3] -
                        ((u8*)p->terrain_box)[3];
        start_player_event(0x14, p->facing);
        reset_main_and_shots();
        func_8003A190(p);
        a0->base.unk5 = 1;
    }
}

void func_800F76A4_ovl09(Class5Obj* obj) {
    if (g_Player.unkD0 < 0) {
        obj->ext.class5_ovl09_1.unk84 = 0;
        background_objects.h[0x12] = background_objects.h[0x13] =
            background_objects.h[5];
        set_animation(obj, 1);
        obj->base.unk5 = 2;
    }
}

#define D_8007BD4C D_800FB2B4_ovl09

#define func_800532E0 func_800F76F8_ovl09
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl09.h"
#undef func_800532E0
#undef D_8007BD4C

void func_800F7734_ovl09(u8* e) {
    Class4Obj* o;

    if (++*(u16*)(e + 0x84) == 0x60) {
        o = func_8002D27C();
        if (o != 0) {
            o->base.active = 0x41;
            o->base.id = 0x25;
            o->base.unk2 = 1;
            o->ext.class4_ovl09_2.unk14 = g_Player.bg_offset;
            o->ext.class4_ovl09_2.unk16 = 1;
            o->ext.class4_ovl09_2.unk15 = e[0x15];
            o->ext.class4_ovl09_2.unk40 = *(u16*)(e + 0x40);
            o->ext.class4_ovl09_2.unk42 = *(u16*)(e + 0x42);
            o->ext.class4_ovl09_2.unk3C = *(s32*)(e + 0x3C);
            o->ext.class4_ovl09_2.unk30 = D_800FB278_ovl09;
            o->base.x_pos.val = *(s32*)(e + 0x8);
            o->base.y_pos.val = *(s32*)(e + 0xC);
            o->ext.class4_ovl09_2.unk54 = 0;
            *(u8**)(e + 0x7C) = o;
            *(u16*)(e + 0x84) = 0;
            e[6]++;
        }
    }
}

void func_800F7808_ovl09(u8* arg0) {
    Class4Obj* p;

    if (++*(u16*)(arg0 + 0x84) == 0x60) {
        p = (u8*)func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x25;
            p->base.unk2 = 2;
            p->ext.class4_ovl09_2.unk16 = 0x10;
            p->ext.class4_ovl09_2.unk14 = g_Player.bg_offset;
            p->ext.class4_ovl09_2.unk15 = arg0[0x15];
            p->ext.class4_ovl09_2.unk40 = *(u16*)(arg0 + 0x40);
            p->ext.class4_ovl09_2.unk42 = *(u16*)(arg0 + 0x42);
            p->ext.class4_ovl09_2.unk3C = *(s32*)(arg0 + 0x3C);
            p->ext.class4_ovl09_2.unk30 = D_800FB278_ovl09;
            p->base.x_pos.val = *(s32*)(arg0 + 0x8);
            p->base.y_pos.val = *(s32*)(arg0 + 0xC);
            p->ext.class4_ovl09_2.unk54 = 0;
            *(u8**)(arg0 + 0x80) = p;
            *(u16*)(arg0 + 0x84) = 0;
            arg0[6]++;
            play_sound(5, 0x16, arg0);
        }
    }
}

void func_800F78F4_ovl09(u8* obj) {
    u8* child = *(u8**)(obj + 0x80);
    s8 v = *(s8*)(child + 0x45);

    if (v == 1) {
        set_animation(child, 4);
        *(*(u8**)(obj + 0x7C) + 0x54) = v;
        *(s16*)(obj + 0x84) = 0;
        ((s32(*)())start_player_event)(0x16, g_Player.facing);
        obj[6]++;
    }
}

void teleporter_delay_ovl09(u8* obj) {
    if (++*(u16*)(obj + 0x84) == 50) {
        obj[5] = 3;
        obj[6] = 0;
    }
}

void func_800F7998_ovl09(Class5Obj* p) {
    u8* d;
    u8 t;

    if (g_Player.unkD0 < 0) {
        func_8003D2C4();
        d = g_playthrough_state.u;
        t = (*(u8*)&p->base.unk2);
        ((s8*)d)[0xF] = -0x40;
        d[0x1D] = t & 0xF;
        p->base.unk4 = 3;
        p->base.unk5 = 0;
    }
}
