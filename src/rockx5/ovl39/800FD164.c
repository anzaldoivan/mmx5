#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl39.h"

#define D_8007BD4C D_800FEC3C_ovl39

#define func_800532E0 func_800FD164_ovl39
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl39.h"
#undef func_800532E0
#undef D_8007BD4C

void func_800FD1A0_ovl39(u8* obj) {
    set_animation(obj, 6);
    obj[6]++;
}

extern u8* find_free_visual_obj(void);

void func_800FD1D4_ovl39(u8* obj) {
    s8 state;
    VisualObj* child;

    animate_object(obj);
    state = *(s8*)(obj + 0x45);
    if (state == 1) {
        *(u8**)(obj + 0x54) = D_800FEC20_ovl39;
        *(s32*)(obj + 0x50) = 0;
        *(u8**)(obj + 0x68) = D_800FEC1C_ovl39;
        *(s8*)(obj + 0x8A) = state;
        child = find_free_visual_obj();
        if (child != 0) {
            child->base.active = 0x61;
            child->base.id = 0x15;
            child->base.unk2 = 2;
            child->ext.visual_ovl39_2.unk40 = *(u16*)(obj + 0x40);
            child->ext.visual_ovl39_2.unk30 = *(s32*)(obj + 0x30);
            child->ext.visual_ovl39_2.unk3C = *(s32*)(obj + 0x3C);
            child->ext.visual_ovl39_2.unk42 = *(u16*)(obj + 0x42) & 0x7FFF;
            child->ext.visual_ovl39_2.unk15 = obj[0x15];
            child->base.x_pos.u.hi = *(u16*)(obj + 0xA);
            child->base.y_pos.u.hi = *(u16*)(obj + 0xE) - 0x28;
            child->ext.visual_ovl39_2.unk50 = obj;
        }
        obj[6]++;
    }
}

void func_800FD2B4_ovl39(u8* obj) {
    u8* p;
    u8 f;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x61;
            p[1] = 0x28;
            p[2] = 0;
            *(s16*)(p + 0x40) = *(s16*)(obj + 0x40);
            *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
            *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
            *(s16*)(p + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
            f = obj[0x15];
            p[0x15] = f;
            if (f == 0) {
                *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) - 0x10;
            } else {
                *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) + 0x10;
            }
            *(s16*)(p + 0xE) = *(s16*)(obj + 0xE) - 0x28;
            *(u8**)(p + 0x7C) = obj;
        }
        set_animation(obj, 8);
        obj[6]++;
    }
}

void func_800FD398_ovl39(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        *(u8**)(obj + 0x54) = D_800FEC18_ovl39;
        *(s32*)(obj + 0x50) = 0;
        *(u8**)(obj + 0x68) = D_800FEC14_ovl39;
        obj[0x8A] = 0;
        set_animation(obj, 3);
        obj[6]++;
    }
}

void func_800FD404_ovl39(MainObj* e) {
    animate_object(e);
    if (e->unk45 == 1) {
        u8 t = e->ext.main_ovl39_2.unk7C->unk89;
        if (t == e->unk45) {
            e->ext.main_ovl39_2.unk87 = 6;
            e->ext.main_ovl39_2.unk88 = t;
        }
        if (e->ext.main_ovl39_2.unk7C->unk7 != 0x11) {
            e->base.unk5 = 7;
        } else {
            e->ext.main_ovl39_2.unk88++;
            e->base.unk5 = D_800FEB3C_ovl39[e->ext.main_ovl39_2.unk87]
                                           [e->ext.main_ovl39_2.unk88];
        }
        if ((s8)e->base.unk5 == 2) {
            e->ext.main_ovl39_2.unk82 = 180;
        }
        e->base.unk6 = 0;
    }
}

#define D_8007BD4C D_800FEC50_ovl39

#define func_800532E0 func_800FD4C8_ovl39
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl39/func_800FD504_ovl39.c"

void func_800FD558_ovl39(u8* a0) {
    s32 t;
    u8* p;
    u8* q;
    u8 v;
    s32 c;

    move_object(a0);
    t = ((s8*)a0)[2];
    if ((t == 0 && *(s16*)(a0 + 0xA) >= 0x12F0) ||
        (t == 1 && *(s16*)(a0 + 0xA) < 0x1131)) {
        if (((s8*)a0)[2] == 0) {
            q = D_800FEC20_ovl39;
            *(u8**)(a0 + 0x54) = q;
            q = D_800FEC1C_ovl39;
            *(u8**)(a0 + 0x68) = q;
            *(s32*)(a0 + 0x50) = 0;
            a0[0x8A] = 1;
            c = a0[6];
            c++;
            a0[6] = c;
        } else {
            *(u8**)(a0 + 0x54) = 0;
            *(s32*)(a0 + 0x50) = 0;
            *(u8**)(a0 + 0x68) = 0;
            a0[6] = 0xC;
        }
        p = *(u8**)(a0 + 0x7C);
        v = p[0x89];
        if (v) {
            v = 2;
        } else {
            v = 1;
        }
        p[0x89] = v;
        *(s16*)(a0 + 0x82) = 0x1E;
        a0[0x47] = 0;
    }
}

void func_800FD63C_ovl39(u8* obj) {
    if (*(s8*)(*(u8**)(obj + 0x7C) + 7) != 0x11) {
        obj[0x84] = 0;
        obj[4] = 2;
    }
    if ((*(u8**)(obj + 0x7C))[0x89] == 2) {
        if (--*(s16*)(obj + 0x82) == 0) {
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x24) = -0x18000;
            *(s32*)(obj + 0x8) = g_Player.x_pos.val + 0x140000;
            *(s16*)(obj + 0xE) = 0x710;
            set_animation(obj, 0xB);
            obj[6]++;
        }
    }
}

void func_800FD6F4_ovl39(u8* obj) {
    *(s32*)(obj + 0x8) = g_Player.x_pos.val + 0x140000;
    move_object(obj);
    if (*(s16*)(obj + 0xE) >= 0x770) {
        *(s16*)(obj + 0x82) = 0x5A;
        *(s32*)(obj + 0x24) = 0;
        obj[6]++;
    }
}

void func_800FD758_ovl39(u8* obj) {
    *(s32*)(obj + 0x8) = g_Player.x_pos.val + 0x140000;
    if (--*(s16*)(obj + 0x82) == 0) {
        obj[6]++;
    }
}

extern u8* find_free_visual_obj(void);

void func_800FD79C_ovl39(u8* arg0) {
    u8* p;
    s32 i;

    p = func_8002D1A4();
    if (p != 0) {
        p[0] = 0x61;
        p[1] = 0x28;
        p[2] = 1;
        *(u16*)(p + 0x40) = *(u16*)(arg0 + 0x40);
        *(s32*)(p + 0x30) = *(s32*)(arg0 + 0x30);
        *(s32*)(p + 0x3C) = *(s32*)(arg0 + 0x3C);
        *(u16*)(p + 0x42) = *(u16*)(arg0 + 0x42) & 0x7FFF;
        p[0x15] = arg0[0x15];
        *(u16*)(p + 0xA) = *(u16*)(arg0 + 0xA);
        *(u16*)(p + 0xE) = *(u16*)(arg0 + 0xE);
        *(u8**)(p + 0x7C) = arg0;
    }
    for (i = 0; i < 3; i++) {
        p = find_free_visual_obj();
        if (p != 0) {
            p[0] = 0x61;
            p[1] = 0x15;
            p[2] = i + 3;
            *(u16*)(p + 0x40) = *(u16*)(arg0 + 0x40);
            *(s32*)(p + 0x30) = *(s32*)(arg0 + 0x30);
            *(s32*)(p + 0x3C) = *(s32*)(arg0 + 0x3C);
            *(u16*)(p + 0x42) = *(u16*)(arg0 + 0x42) & 0x7FFF;
            p[0x15] = arg0[0x15];
            *(u16*)(p + 0xA) = *(u16*)(arg0 + 0xA);
            *(u16*)(p + 0xE) = *(u16*)(arg0 + 0xE);
            *(u8**)(p + 0x50) = arg0;
        }
    }
    *(u16*)(arg0 + 0x82) = 0x78;
    arg0[6]++;
}

void func_800FD8F4_ovl39(MainObj* self) {
    if (--self->ext.main_ovl39_3.unk82 == 0) {
        if (self->base.x_pos.i.hi < 0x1210) {
            self->x_speed = 0x8000;
        } else {
            self->x_speed = -0x8000;
        }
        self->base.unk6++;
    }
}

void func_800FD944_ovl39(u8* a0) {
    move_object(a0);
    if ((*(s32*)(a0 + 0x20) > 0 && *(s16*)(a0 + 0xA) >= 0x1278) ||
        (*(s32*)(a0 + 0x20) < 0 && *(s16*)(a0 + 0xA) < 0x11A9)) {
        *(s16*)(a0 + 0x82) = 0x3C;
        a0[6]++;
    }
}

void func_800FD9BC_ovl39(MainObj* self) {
    if (--self->ext.main_ovl39_3.unk82 == 0) {
        if (self->base.x_pos.i.hi < 0x1210) {
            self->x_speed = 0x8000;
        } else {
            self->x_speed = -0x8000;
        }
        self->ext.main_ovl39_3.unk82 = 0;
        self->ext.main_ovl39_3.unk84 = 0;
        self->ext.main_ovl39_3.unk85 = 3;
        self->base.unk6++;
    }
}

void func_800FDA18_ovl39(u8* o) {
    if (*(s16*)(o + 0x82) != 0) {
        *(s16*)(o + 0x82) = *(u16*)(o + 0x82) - 1;
    } else if (*(s8*)(o + 0x85) != 0) {
        o[0x84] = 0x28;
        o[0x85] = o[0x85] - 1;
        *(s16*)(o + 0x82) = ((random_byte() & 7) << 5) + 0x80;
    }
    if ((u16)(*(u16*)(o + 0xA) - 0x11C1) < 0x9F && *(s8*)(o + 0x84) != 0) {
        o[0x84] = o[0x84] - 1;
        return;
    }
    move_object(o);
    if ((*(s32*)(o + 0x20) > 0 && *(s16*)(o + 0xA) >= 0x1268) ||
        (*(s32*)(o + 0x20) < 0 && *(s16*)(o + 0xA) < 0x11B9)) {
        o[6]++;
    }
}

#define func_800FDAE0_ovl07 func_800FDB00_ovl39
#include "shared/shots/func_800FDAE0_ovl07.c"
#undef func_800FDAE0_ovl07

void func_800FDB20_ovl39(u8* a0) {
    move_object(a0);
    if (*(s16*)(a0 + 0xE) < 0x711) {
        (*(u8**)(a0 + 0x7C))[0x89] = 3;
        *(s32*)(a0 + 0x24) = 0;
        a0[6] += 2;
    }
}

void func_800FDB74_ovl39(u8* a0) {
    if (*(s8*)(*(u8**)(a0 + 0x7C) + 7) != 0x11) {
        a0[0x84] = 0;
        a0[4] = 2;
    }
    if ((*(u8**)(a0 + 0x7C))[0x89] == 3) {
        a0[6]++;
    }
}

void func_800FDBC8_ovl39(u8* obj) {
    s32 t;

    if (*(s8*)(obj + 0x2) == 0) {
        *(u8*)(obj + 0x15) = 0;
        *(s16*)(obj + 0xA) = 0x12E0;
        *(s32*)(obj + 0x20) = -0x18000;
    } else {
        *(u8*)(obj + 0x15) = 0x40;
        *(s16*)(obj + 0xA) = 0x1140;
        *(s32*)(obj + 0x20) = 0x18000;
    }
    t = 0x820;
    *(s16*)(obj + 0xE) = t;
    t = (s32)D_800FEC18_ovl39;
    *(s32*)(obj + 0x54) = t;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    *(s32*)(obj + 0x50) = 0;
    *(u8**)(obj + 0x68) = D_800FEC14_ovl39;
    *(u8*)(obj + 0x8A) = 0;
    set_animation(obj, 0);
    *(u8*)(*(u8**)(obj + 0x7C) + 0x89) = 0;
    *(u8*)(obj + 0x6) += 1;
}

void func_800FDC84_ovl39(u8* a0) {
    s8 t;

    move_object(a0);
    t = *(s8*)(a0 + 2);
    if ((t == 0 && *(s16*)(a0 + 0xA) < 0x1291) ||
        (t == 1 && *(s16*)(a0 + 0xA) >= 0x1190)) {
        if (*(s8*)(*(u8**)(a0 + 0x7C) + 7) != 0x11) {
            *(s8*)(a0 + 5) = 7;
        } else {
            a0[0x88]++;
            *(s8*)(a0 + 5) = D_800FEB3C_ovl39[a0[0x87]][a0[0x88]];
        }
        a0[6] = 0;
        if (*(s8*)(a0 + 5) == 2) {
            *(s16*)(a0 + 0x82) = 180;
        }
    }
}

#define D_8007BD4C D_800FEC64_ovl39

#define func_800532E0 func_800FDD54_ovl39
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FD504_ovl39 func_800FDD90_ovl39
#include "shared/ovl39/func_800FD504_ovl39.c"
#undef func_800FD504_ovl39

void func_800FDDE4_ovl39(MainObj* arg0) {
    move_object(arg0);
    if ((arg0->base.unk2 == 0 && arg0->base.x_pos.i.hi >= 0x12F0) ||
        (arg0->base.unk2 == 1 && arg0->base.x_pos.i.hi < 0x1131)) {
        arg0->base.unk6++;
    }
}

void func_800FDE58_ovl39(u8* arg0) {
    arg0[0x84] = 0;
    arg0[4] = 2;
}

#define D_8007BD4C D_800FECA0_ovl39

#define func_800532E0 func_800FDE68_ovl39
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800FDEA4_ovl39(u8* a0) {
    s8 s;

    *(s32*)(a0 + 0x18) = *(s32*)(a0 + 0x8);
    *(s32*)(a0 + 0x1C) = *(s32*)(a0 + 0xC);
    D_800FED3C_ovl39[((s8*)a0)[4]](a0);
    if (((s8*)a0)[3]) {
        func_8002FB58(a0);
    }
    s = (*(s8**)(a0 + 0x7C))[4];
    if (s == 2) {
        if (((s8*)a0)[2] == 1) {
            play_sound(2, 0x6C, a0);
        }
        a0[4] = s;
    }
}

void func_800FDF50_ovl39(u8* obj) {
    u8* p;

    animate_object(obj);
    *(u16*)(obj + 0xA) =
        *(u16*)(*(u8**)(obj + 0x7C) + 0xA) + *(u16*)(obj + 0x90);
    damage_player(obj);
    p = *(u8**)(obj + 0x7C);
    if (*(s8*)(p + 4) == 2 || *(s8*)(p + 6) >= 10) {
        obj[5]++;
    }
}

void func_800FDFCC_ovl39(u8* obj) {
    play_sound(2, 0x6C, obj);
    obj[4] = 2;
}

void func_800FE004_ovl39(MainObj* obj) {
    animate_object(obj);
    damage_player(obj);
    move_object(obj);
    ((s32(*)())func_8002F8FC)(obj);
    if (obj->collision_flags & 8) {
        obj->ext.main_ovl39_4.unk8C = 0x78;
        obj->base.unk5++;
    } else {
        is_on_screen(obj);
    }
}

#include "shared/ovl39/func_800FE070_ovl39.c"

void func_800FE130_ovl39(MainObj* obj) {
    animate_object(obj);
    damage_player(obj);
    move_object(obj);
    ((s32(*)())func_8002F8FC)(obj);
    if (obj->collision_flags & 7) {
        obj->ext.main_ovl39_4.unk8C = 0x78;
        obj->base.unk5++;
    }
}

#define func_800FE070_ovl39 func_800FE190_ovl39
#include "shared/ovl39/func_800FE070_ovl39.c"
#undef func_800FE070_ovl39

void func_800FE250_ovl39(MainObj* obj) {
    animate_object(obj);
    damage_player(obj);
    move_object(obj);
    ((s32(*)())func_8002F8FC)(obj);
    if (obj->collision_flags != 0) {
        obj->collision_data = 0;
        obj->ext.main_ovl39_6.unk8C = 0x3C;
        obj->base.unk5++;
    }
}

void func_800FE2B0_ovl39(u8* arg0) {
    s32 t;

    arg0[3] ^= 1;
    t = *(u16*)(arg0 + 0x8C) - 1;
    *(u16*)(arg0 + 0x8C) = t;
    if ((t & 0xFFFF) == 0) {
        if (((s8*)arg0)[2] == 5) {
            (*(u8**)(arg0 + 0x7C))[0x8A] = 1;
        }
        arg0[4] = 2;
    }
}

void func_800FE2FC_ovl39(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        play_sound(2, 0xA9, obj);
        *(u8**)(obj + 0x50) = D_800FECD4_ovl39;
        *(s16*)(obj + 0x8C) = 50;
        obj[5]++;
    }
}

void func_800FE35C_ovl39(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 0x10) {
        *(*(u8**)(obj + 0x7C) + 0x8B) = 1;
        obj[4] = 2;
    }
}

void func_800FE3A0_ovl39(u8* a0) {
    u8* p;

    if ((*(u8**)(a0 + 0x7C))[0x47] == 0) {
        damage_player(a0);
    }
    p = *(u8**)(a0 + 0x7C);
    if (((s8*)p)[2] == 0) {
        *(u16*)(a0 + 0xA) = *(u16*)(p + 0xA) - 0x38;
    } else {
        *(u16*)(a0 + 0xA) = *(u16*)(p + 0xA) + 0x38;
    }
    *(u16*)(a0 + 0xE) = *(u16*)(*(u8**)(a0 + 0x7C) + 0xE);
    a0[3] = 0;
}

#define D_800EEC60_ovl00 func_800FE424_ovl39
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
