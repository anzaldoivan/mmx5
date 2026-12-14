#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/title.h"
#include "mmx5/ovl04.h"
#include "mmx5/ovl00.h"

void func_800FD9CC_ovl04(u8* o) {
    animate_object();
    move_object(o);
    if (*(s8*)(o + 0x46) == 0) {
        *(u8*)(o + 4) = 2;
    }
}

void func_800FDA0C_ovl04(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (*(s32*)(obj + 0x20) >= -0x10000) {
        *(s32*)(obj + 0x20) = -0x10000;
    }
}

#define move_object apply_object_motion

#define func_800EF574_ovl09 func_800FDA50_ovl04
#include "shared/ovl09/func_800EF574_ovl09.c"
#undef func_800EF574_ovl09
#undef move_object

#define func_800EF574_ovl09 func_800FDA7C_ovl04
#include "shared/ovl09/func_800EF574_ovl09.c"
#undef func_800EF574_ovl09

extern s32 is_far_off_screen(u8* a0);

void func_800FDAA8_ovl04(u8* a0) {
    D_80102B70_ovl04[*(s8*)(a0 + 5)](a0);
    if (is_far_off_screen(a0) != 0 || --*(u16*)(a0 + 0x54) == 0) {
        a0[4] = 2;
    }
    func_8002D9EC(a0, 0x10, 0x10);
}

#define D_800EEBA0_ovl00 func_800FDB30_ovl04
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FDB50_ovl04(u8* p) {
    s8 t = ((s8*)p)[2];

    if (t == 1) {
        *(u8**)(p + 0x68) = D_80102A64_ovl04;
        *(u8**)(p + 0x54) = D_80102A68_ovl04;
    } else if (t == 9) {
        *(u8**)(p + 0x68) = D_80102A6C_ovl04;
        *(u8**)(p + 0x54) = D_80102A70_ovl04;
    } else {
        *(u8**)(p + 0x68) = D_80102A74_ovl04;
        p[0xA2] = 1;
    }
    *(u8**)(p + 0x58) = D_80076920;
    p[0x65] = 0;
    p[0x75] = 1;
    p[0x76] = 0;
    p[0x60] = 0x7F;
    p[0xA2] = 1;
    p[0x4]++;
}

#define D_800EEBA0_ovl00 func_800FDBE0_ovl04
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FDC00_ovl04(void) {
    u8* p = g_playthrough_state.u;

    p[0x27] = 0;
    p[0x2A] = 0;
    p[0x28] = 0;
    p[0x29] = 0;
    p[0x2B] = 0;
}

#define D_800EEBA0_ovl00 func_800FDC20_ovl04
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800FDC40_ovl04(u8* obj) {
    Class4Obj* p;

    *(s32*)(obj + 8) += 0xFFFF0000;
    *(s32*)(obj + 0xC) += 0x3000;
    if (*(s16*)(obj + 0xA) >= 0x1AF) {
        if (D_8009A22C == 0) {
            func_8002A600(0x30, 3, 2);
        }
    } else if (D_8009A22C == 0) {
        func_8002A600(0x20, 2, 1);
    }
    if (!(D_8009A420_as_s32 & 7) && (random_byte() & 0x10)) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x18;
            p->base.unk2 = 0;
            p->ext.class4_ovl04_5.unk50 = obj;
        }
    }
    if (*(s16*)(obj + 0xA) < 0x188) {
        obj[5] = 0;
        obj[4]++;
        g_select_slot = 8;
    }
}
#undef D_8009A420_as_s32

void func_800FDD58_ovl04(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x46) == 0) {
        if (*(s8*)(obj + 0x5) == 2) {
            set_animation(obj, 0);
        }
        obj[0x6] = 0;
        g_playthrough_state.u[0x28] &= obj[0x95];
        g_playthrough_state.u[0x29] &= obj[0x96];
    }
}

extern u8* func_8002C938();

void func_800FDDDC_ovl04(u8* arg0) {
    u8* o;

    if (++arg0[0x8D] == 4) {
        o = func_8002C938();
        if (o != 0) {
            o[1] = 3;
            o[2] = 0x11;
            o[0] = 0x41;
            *(s16*)(o + 0xA) = *(u16*)(arg0 + 0xA) - 0x30;
            *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
        }
    }
    if (arg0[0x8D] == 8) {
        o = func_8002C938();
        if (o != 0) {
            o[1] = 3;
            o[2] = 0x10;
            o[0] = 0x41;
            *(s16*)(o + 0xA) = *(u16*)(arg0 + 0xA) - 0x30;
            *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
        }
    }
    if (arg0[0x8D] >= 0xC) {
        arg0[6]--;
    }
}

void func_800FDED4_ovl04(u8* o) {
    u8* c;

    animate_object(o);
    if (++o[0x8D] >= 0x3D) {
        (&g_select_slot)[1] = 2;
        c = func_8002D1A4();
        if (c != 0) {
            c[0] = 0x41;
            c[1] = 0xB;
            *(u8**)(c + 0x7C) = o;
            c[2] = 1;
        }
        c = func_8002D1A4();
        if (c != 0) {
            c[0] = 0x41;
            c[1] = 0xB;
            *(u8**)(c + 0x7C) = o;
            c[2] = 3;
        }
        o[6]++;
    }
}

void func_800FDF84_ovl04(u8* o) {
    animate_object(o);
    if (((s8*)&g_select_slot)[1] == 0 && ((s8*)o)[0x46] == 0) {
        if ((s8)o[5] == 2) {
            set_animation(o, 0x3A);
        } else {
            set_animation(o, 0x3C);
        }
        o[6]++;
    }
}

void func_800FE004_ovl04(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x46) == 0) {
        obj[0x6] = 0;
        g_playthrough_state.u[0x28] &= obj[0x95];
        g_playthrough_state.u[0x29] &= obj[0x96];
    }
}

void func_800FE068_ovl04(u8* obj) {
    u8* child;

    child = *(u8**)(obj + 0x80);
    *(u16*)(obj + 0x42) &= 0x7FFF;
    if (obj[0x45] & 1) {
        obj[3] = 1;
    } else {
        obj[3] = 0;
    }
    if (((s8*)child)[5] >= 4) {
        obj[5]++;
        set_animation(obj, 0xB);
    }
    D_80102BA0_ovl04[((s8*)obj)[6]](obj);
}

void func_800FE104_ovl04(u8* obj) {
    u8* child;

    child = *(u8**)(obj + 0x80);
    damage_player(obj);
    animate_object(obj);
    obj[3] = 1;
    if (*(u16*)(child + 0x42) & 0x8000) {
        *(u16*)(obj + 0x42) |= 0x8000;
    } else {
        *(u16*)(obj + 0x42) &= 0x7FFF;
    }
    if (g_select_slot & 4) {
        *(u16*)(obj + 0x42) &= 0x7FFF;
        obj[5]++;
        func_8004FD90(obj, 1, 0x1F, 0x1F);
        func_8004FD90(obj, 1, 0x1F, 0x1F);
        func_8004FD90(obj, 1, 0x1F, 0x1F);
        func_8004FD90(obj, 1, 0x1F, 0x1F);
        func_8004FD24(obj);
        return;
    }
    D_80102BA0_ovl04[((s8*)obj)[6]](obj);
}

#include "shared/ovl04/func_800FE228_ovl04.c"

void func_800FE230_ovl04(MainObj* arg0) {
    arg0->base.unk5 = arg0->ext.main_ovl04_5.unk8E;
}

#include "shared/ovl04/func_800FE23C_ovl04.c"

void func_800FE2D4_ovl04(u8* arg0) {
    u8* p = g_playthrough_state.u;

    if (p[0x28] & arg0[0x93]) {
        arg0[0x95] = ~arg0[0x93];
        arg0[0x96] = 0xFF;
        arg0[5]++;
    }
    if (((s8*)p)[0x28] == 0 && (p[0x29] & arg0[0x93])) {
        arg0[0x95] = 0xFF;
        arg0[0x96] = ~arg0[0x93];
        arg0[5]++;
    }
    func_8002D9EC(arg0, 0x10, 0x10);
}

#include "shared/ovl04/func_800FE370_ovl04.c"

#define func_800FE228_ovl04 func_800FE424_ovl04
#include "shared/ovl04/func_800FE228_ovl04.c"
#undef func_800FE228_ovl04

#define D_80102BBC_ovl04 D_80102BEC_ovl04

#define func_800FE23C_ovl04 func_800FE42C_ovl04
#include "shared/ovl04/func_800FE23C_ovl04.c"
#undef func_800FE23C_ovl04
#undef D_80102BBC_ovl04

void func_800FE4C4_ovl04(u8* obj) {
    u8* p = g_playthrough_state.u;
    s32 t;
    s32 r;

    if (*(u16*)(p + 0x28) != 0) {
        return;
    }
    t = g_camera_x;
    if (t < 0x620) {
        if (obj[0x8D] == 0 || --obj[0x8D] == 0) {
            r = random_byte() & 0xF;
            p[0x28] = D_80102AD0_ovl04[r * 2];
            p[0x29] = (&D_80102AD0_ovl04[r * 2])[1];
            obj[0x8D] = 0xB4;
        }
    } else if (t < 0x9FF) {
        if (t == 0x78F || t == 0x858 || t == 0x8B4 || t == 0x92A ||
            t == 0x9A8 || t == 0x9E8) {
            g_playthrough_state.u[0x28] = 0x30;
        }
    }
}

void func_800FE5BC_ovl04(u8* arg0) {
    u8* g = g_playthrough_state.u;
    s32 r;

    if (*(u16*)(g + 0x28) == 0) {
        if (arg0[0x8D] != 0) {
            arg0[0x8D]--;
            if (arg0[0x8D] != 0) {
                return;
            }
        }
        r = random_byte() & 0xF;
        if ((g[0x2A] & 3) == 3) {
            g[0x28] = D_80102B10_ovl04[r * 2];
            g[0x29] = (&D_80102B10_ovl04[r * 2])[1];
        } else {
            g[0x28] = D_80102AF0_ovl04[r * 2];
            g[0x29] = (&D_80102AF0_ovl04[r * 2])[1];
        }
        arg0[0x8D] = 0x78;
    }
}

extern s32 func_80024548(s32);

void func_800FE66C_ovl04(u8* arg0) {
    u8* g;

    if (g_Player.action == 0x14) {
        g = g_playthrough_state.u;
        g[0x24] = 1;
        g[0x25] = 0;
        *(u8**)(g + 0x20) = arg0;
        arg0[0x5C] = 0;
        if (((s8*)arg0)[2] == 1) {
            g[0xA2] = 0x7F;
        } else if (((s8*)arg0)[2] == 9) {
            ((s32(*)())func_80028B18)(0, 0xBA0, 0x3A0, D_80102A50_ovl04);
            g[0xA2] = 0x7F;
        } else {
            g[0xA2] = 0x7F;
        }
        func_80024548(0);
        *(s16*)(arg0 + 0x7C) = 2;
        arg0[5]++;
    }
}

void func_800FE720_ovl04(u8* p) {
    if (*(s8*)(p + 0x5C) < g_boss_bar_size) {
        if (--*(s16*)(p + 0x7C) == 0) {
            play_sound(0, 0xE, 0);
            *(s16*)(p + 0x7C) = 2;
        }
        p[0x5C]++;
    } else {
        func_8003D2C4();
        *(u8**)(p + 0x58) = D_800755C0;
        p[5]++;
        p[0x8F] = 0;
        if (*(s8*)(p + 2) == 1) {
            p[0x8D] = 0x78;
        } else if (*(s8*)(p + 2) == 9) {
            p[0x8D] = 0x3C;
        } else {
            p[0x8D] = 0x3C;
        }
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800FE7E4_ovl04(u8* p) {
    s32 s1;
    s32 s0;

    if (!(D_8009A420_as_s32 & 7)) {
        s1 = *(s32*)(p + 0x8);
        s0 = *(s32*)(p + 0xC);
        *(u16*)(p + 0xA) += 0x20;
        *(u16*)(p + 0xE) -= 0x20;
        func_8004FD90(p, 1, 0x1F, 0x7F);
        func_8004FD90(p, 1, 0x1F, 0x7F);
        func_8004FD90(p, 1, 0x1F, 0x7F);
        func_8004FD90(p, 1, 0x1F, 0x7F);
        *(s32*)(p + 0x8) = s1;
        *(s32*)(p + 0xC) = s0;
    }
    *(u16*)(p + 0x7C) += 1;
    if (D_8009A22C == 0) {
        func_8002A600(0x30, 3, 2);
    }
    if (*(s16*)(p + 0x7C) >= 0xB4 && g_Player.action == 0x14) {
        p[5]++;
    }
}
#undef D_8009A420_as_s32

void func_800FE8F8_ovl04(void) {
    if (D_8009A22C == 0) {
        u8* p = g_playthrough_state.u;
        p[0x26] |= 4;
        ZeroObjectState();
    }
}

#define D_800FA214_ovl00 D_80102C8C_ovl04

#define func_800EEB64_ovl00 func_800FE938_ovl04
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#define func_800FE370_ovl04 func_800FE974_ovl04
#define func_800FE3EC_ovl04 func_800FE9F0_ovl04
#include "shared/ovl04/func_800FE370_ovl04.c"
#undef func_800FE370_ovl04
#undef func_800FE3EC_ovl04

void func_800FEA28_ovl04(u8* a0) {
    u8* child = *(u8**)(a0 + 0x80);
    u8* g;

    if (func_80031DD0(a0) != 0) {
        g = g_playthrough_state.u;
        g[0x27] |= 1;
    }
    *(u16*)(a0 + 0x42) &= 0x7FFF;
    damage_player(a0);
    func_8002D9EC(a0, 0x40, 0x20);
    if (*(s8*)(child + 5) >= 4) {
        a0[5]++;
    }
}

void func_800FEAC0_ovl04(MainObj* o) {
    MainObj* p = o->ext.main_ovl04_5.unk80;
    s32 mask;

    damage_player(o);
    func_8002D9EC(o, 0x40, 0x20);
    if (p->unk42 & 0x8000) {
        o->unk42 |= 0x8000;
    } else {
        o->unk42 &= 0x7FFF;
    }
    mask = 2;
    if (o->base.unk2 == 10) {
        mask = 1;
    }
    // !FAKE: unsigned read of the s8 at 0x800D1C2A keeps lbu
    if (*(u8*)&g_select_slot & mask) {
        o->unk42 &= 0x7FFF;
        o->base.unk5++;
    }
}

#define func_800FE228_ovl04 func_800FEB78_ovl04
#include "shared/ovl04/func_800FE228_ovl04.c"
#undef func_800FE228_ovl04

void func_800FEB80_ovl04(u8* o) {
    u8* p;

    o[0x8E] = o[5];
    p = *(u8**)(o + 0x80);
    if (*(s8*)(o + 2) == 10) {
        *(s16*)(o + 0xA) = *(s16*)(p + 0xA) - 0x1A;
        *(s16*)(o + 0xE) = *(s16*)(p + 0xE) - 0x10;
    } else {
        *(s16*)(o + 0xA) = *(s16*)(p + 0xA) - 0x18;
        *(s16*)(o + 0xE) = *(s16*)(p + 0xE) + 0x58;
    }
    D_80102CC8_ovl04[*(s8*)(o + 5)](o);
    if (g_select_slot & 8) {
        o[4]++;
    }
}

void func_800FEC44_ovl04(u8* arg0) {
    u8* g = g_playthrough_state.u;
    s32 i;

    if (*(u16*)(g + 0x28) == 0) {
        if (arg0[0x8D] == 0 || --arg0[0x8D] == 0) {
            i = random_byte() & 0xF;
            g[0x28] = D_80102B30_ovl04[i][0];
            g[0x29] = D_80102B30_ovl04[i][1];
            arg0[0x8D] = 0x78;
        }
    }
}

void func_800FECD8_ovl04(u8* arg0) {
    u8* g = g_playthrough_state.u;
    s32 i;

    if (*(u16*)(g + 0x28) == 0) {
        if (arg0[0x8D] == 0 || --arg0[0x8D] == 0) {
            i = random_byte() & 0xF;
            g[0x28] = D_80102B50_ovl04[i][0];
            g[0x29] = D_80102B50_ovl04[i][1];
            arg0[0x8D] = 0x3C;
        }
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800FED6C_ovl04(u8* p) {
    s32 s1;
    s32 s0;

    if (!(D_8009A420_as_s32 & 7)) {
        s1 = *(s32*)(p + 0x8);
        s0 = *(s32*)(p + 0xC);
        *(u16*)(p + 0xA) -= 0x10;
        *(u16*)(p + 0xE) += 8;
        func_8004FD90(p, 1, 0x1F, 0x7F);
        func_8004FD90(p, 1, 0x1F, 0x7F);
        func_8004FD90(p, 1, 0x1F, 0x7F);
        func_8004FD90(p, 1, 0x1F, 0x7F);
        *(s32*)(p + 0x8) = s1;
        *(s32*)(p + 0xC) = s0;
    }
    *(u16*)(p + 0x7C) += 1;
    if (D_8009A22C == 0) {
        func_8002A600(0x30, 3, 2);
    }
    if (*(s16*)(p + 0x7C) >= 0xB4 && g_Player.action == 0x14) {
        p[5]++;
    }
}
#undef D_8009A420_as_s32

#include "shared/ovl04/func_800FEE80_ovl04.c"

#define D_800FA214_ovl00 D_80102CFC_ovl04

#define func_800EEB64_ovl00 func_800FEEB4_ovl04
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

void func_800FEEF0_ovl04(u8* a0) {
    if (D_800D1C28_as_u8 & a0[0x93]) {
        a0[0x95] = ~a0[0x93];
        a0[5]++;
    }
    func_8002D9EC(a0, 0x10, 0x10);
}
#undef D_800D1C28_as_u8

void func_800FEF40_ovl04(u8* obj) {
    s32 limit = 300;

    g_playthrough_state.u[0x28] &= ~obj[0x93];
    if (g_playthrough_state.u[0x26] & 2) {
        limit = 50;
    }
    if (++*(s32*)(obj + 0x84) >= limit) {
        *(s32*)(obj + 0x84) = 0;
        obj[5]++;
    }
}

void func_800FEFA8_ovl04(u8* a0) {
    func_8002D9EC(a0, 0x10, 0x10);
}

void func_800FEFCC_ovl04(u8* obj) {
    s32 t;

    t = *(s32*)(obj + 0x84) + 1;
    *(s32*)(obj + 0x84) = t;
    if (t > 300) {
        set_animation(obj, 0x14);
        obj[3] = 1;
        g_playthrough_state.u[0x2A] &= 0xFE;
        obj[0x5C] = 0x10;
        *(u8**)(obj + 0x54) = D_80102AC8_ovl04;
        obj[5]--;
    } else if (t > 240) {
        if (t & 1) {
            set_animation(obj, 0x17);
        } else {
            set_animation(obj, 0x14);
        }
        obj[3] = 1;
    } else if (t > 180) {
        set_animation(obj, 0x17);
        if (*(s32*)(obj + 0x84) & 1) {
            obj[3] = 0;
        } else {
            obj[3] = 1;
        }
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800FF0B4_ovl04(u8* o) {
    if (g_select_slot & 1) {
        o[3] = 0;
    } else if (D_8009A420_as_s32 & 1) {
        o[3] = 1;
    } else {
        o[3] = 0;
    }
}
#undef D_8009A420_as_s32

void func_800FF0F0_ovl04(MainObj* self) {
    u8 state = self->base.unk5;
    Ovl04_EntParent* parent = self->ext.main_ovl04_4.unk80;

    self->ext.main_ovl04_4.unk8E = state;
    self->base.x_pos.u.hi = parent->unkA + self->ext.main_ovl04_4.unk88;
    self->base.y_pos.u.hi = parent->unkE + self->ext.main_ovl04_4.unk8A;
    D_80102D44_ovl04[(s8)state](self);
    if (g_select_slot & 4) {
        self->base.unk4++;
    }
}

void func_800FF188_ovl04(u8* arg0) {
    if (((s8*)*(u8**)(arg0 + 0x80))[5] >= 4) {
        arg0[5]++;
    }
}

void func_800FF1BC_ovl04(MainObj* o) {
    MainObj* p = o->ext.main_ovl04_5.unk80;

    damage_player(o);
    func_8002D9EC(o, 0x40, 0x20);
    if (p->unk42 & 0x8000) {
        o->unk42 |= 0x8000;
    } else {
        o->unk42 &= 0x7FFF;
    }
    if (g_select_slot & 4) {
        o->unk42 &= 0x7FFF;
        o->base.unk5++;
    }
}

#define func_800FE228_ovl04 func_800FF260_ovl04
#include "shared/ovl04/func_800FE228_ovl04.c"
#undef func_800FE228_ovl04

void func_800FF268_ovl04(MainObj* self) {
    u8 state = self->base.unk5;
    Ovl04_EntParent* parent = self->ext.main_ovl04_4.unk80;

    self->ext.main_ovl04_4.unk8E = state;
    self->base.x_pos.u.hi = parent->unkA + 0x10;
    self->base.y_pos.u.hi = parent->unkE - 0x2A;
    D_80102D50_ovl04[(s8)state](self);
    if (g_select_slot & 8) {
        self->base.unk4++;
    }
}

void func_800FF2F8_ovl04(u8* arg0) {
    u8* g = g_playthrough_state.u;

    if (((s8*)g)[0x28] == 0) {
        if (arg0[0x8D] == 0 || --arg0[0x8D] == 0) {
            g[0x28] = 1 << (random_byte() & 3);
            arg0[0x8D] = 0x3C;
        }
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800FF374_ovl04(u8* arg0) {
    s32 s0;
    s32 s1;

    if (!(D_8009A420_as_s32 & 7)) {
        s0 = *(s32*)(arg0 + 8);
        s1 = *(s32*)(arg0 + 0xC);
        func_8004FD90(arg0, 1, 0xFF, 0x1F);
        func_8004FD90(arg0, 1, 0xFF, 0x1F);
        func_8004FD90(arg0, 1, 0xFF, 0x1F);
        func_8004FD90(arg0, 1, 0xFF, 0x1F);
        *(s32*)(arg0 + 8) = s0;
        *(s32*)(arg0 + 0xC) = s1;
    }
    *(u16*)(arg0 + 0x7C) += 1;
    if (D_8009A22C == 0) {
        func_8002A600(0x30, 3, 2);
    }
    if (*(s16*)(arg0 + 0x7C) >= 0xB4) {
        arg0[5]++;
    }
}
#undef D_8009A420_as_s32

#define func_800FEE80_ovl04 func_800FF460_ovl04
#include "shared/ovl04/func_800FEE80_ovl04.c"
#undef func_800FEE80_ovl04

#define D_800FA214_ovl00 D_80102E3C_ovl04

#define func_800EEB64_ovl00 func_800FF494_ovl04
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_800FF4D0_ovl04(u8* p) {
    u8 t;
    BackgroundObjectsData4* b;

    D_80102E5C_ovl04[(s8)p[2]](p);
    t = p[2];
    if (t < 2 || (s8)t == 9 || (s8)t == 0x10) {
        if (*(u16*)(p + 0x42) & 0x8000) {
            b = &background_objects.t5E;
            b->unk5E = D_80103090_ovl04 - *(u16*)(p + 0xA);
            b->unk62 = D_80103092_ovl04 - *(u16*)(p + 0xE) + 0x500;
        } else {
            b = &background_objects.t5E;
            b->unk5E = D_80103090_ovl04 - *(u16*)(p + 0xA);
            b->unk62 = D_80103092_ovl04 - *(u16*)(p + 0xE);
        }
    }
}

extern u8* func_8002D33C(u8* p, s32 backward);

void func_800FF5B8_ovl04(u8* obj) {
    u8* p;
    u8* q;
    s32 st;

    p = *(u8**)(obj + 0x7C);
    st = (s8)obj[2];
    *(u16*)(obj + 0x42) = *(u16*)(p + 0x42) & 0x7FFF;
    *(s32*)(obj + 0x30) = *(s32*)(p + 0x30);
    *(s32*)(obj + 0x3C) = *(s32*)(p + 0x3C);
    *(u16*)(obj + 0x40) = *(u16*)(p + 0x40);
    obj[0x16] = 0;
    obj[0x14] = 0;
    *(u16*)(obj + 0xA) = *(u16*)(p + 0xA);
    *(u16*)(obj + 0xE) = *(u16*)(p + 0xE);
    obj[3] = 1;
    switch (st) {
    case 0:
        *(u16*)(obj + 0xA) += D_80102EE8_ovl04[(s8)p[2] - 5][0];
        *(u16*)(obj + 0xE) += D_80102EE8_ovl04[(s8)p[2] - 5][1];
        *(u8**)(obj + 0x58) = D_80074E40;
        *(u8**)(obj + 0x50) = D_80102EC8_ovl04;
        *(u8**)(obj + 0x54) = D_80102ECC_ovl04;
        obj[0x60] = 3;
        obj[0x15] = 0;
        set_animation(obj, 7);
        *(s32*)(obj + 0x20) <<= 5;
        *(s32*)(obj + 0x24) <<= 5;
        q = func_8002D33C(0, 0);
        if (q != 0) {
            *(u8**)(q + 0x50) = obj;
            q[0] = 0x41;
            q[1] = 0xB;
            q[2] = 0;
        }
        break;
    case 1:
        play_sound(2, 0x12, p);
        *(u8**)(obj + 0x50) = D_80102ED0_ovl04;
        obj[0x60] = 6;
        obj[0x15] = 0;
        set_animation(obj, 0xC);
        *(u16*)(obj + 0xA) = *(u16*)(p + 0xA) + 0xDA;
        *(u16*)(obj + 0xE) = *(u16*)(p + 0xE);
        *(u16*)(obj + 0x88) = 0;
        obj[0x16] = 0x32;
        break;
    case 2:
        *(u8**)(obj + 0x58) = D_80074DA0;
        *(u8**)(obj + 0x50) = D_80102ED4_ovl04;
        *(u8**)(obj + 0x54) = D_80102EDC_ovl04;
        obj[0x60] = 4;
        obj[0x5C] = 4;
        obj[0x15] = 0;
        *(u16*)(obj + 0x42) &= 0x7FFF;
        set_animation(obj, 0x12);
        *(s32*)(obj + 0x24) = *(s16*)(obj + 0xE) - g_camera_y.s;
        obj[0x16] = 0x20;
        obj[5] = 2;
        break;
    case 3:
        *(u8**)(obj + 0x50) = D_80102ED0_ovl04;
        obj[0x60] = 6;
        obj[0x15] = 0;
        set_animation(obj, 0x32);
        *(u16*)(obj + 0xA) = *(u16*)(p + 0xA) + 0x20;
        *(u16*)(obj + 0xE) = *(u16*)(p + 0xE);
        obj[3] = 0;
        obj[0x16] = 0x31;
        break;
    case 4:
        *(u8**)(obj + 0x58) = D_80074E40;
        *(u8**)(obj + 0x50) = D_80102EC8_ovl04;
        *(u8**)(obj + 0x54) = D_80102ECC_ovl04;
        obj[0x60] = 3;
        obj[0x15] = 0;
        *(u16*)(obj + 0xA) += 8;
        *(u16*)(obj + 0xE) -= 0x10;
        set_animation(obj, 7);
        *(u16*)(obj + 0x88) = 0x1E;
        *(s32*)(obj + 0x20) <<= 5;
        *(s32*)(obj + 0x24) <<= 5;
        q = func_8002D33C(0, 0);
        if (q != 0) {
            *(u8**)(q + 0x50) = obj;
            q[0] = 0x41;
            q[1] = 0xB;
            q[2] = 0;
        }
        break;
    }
    obj[4]++;
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800FF8B8_ovl04(u8* obj) {
    s8 state;
    s32 y;
    s32 t;
    PlayerObj* base;

    state = obj[6];
    if (state == 0) {
        t = *(u16*)(obj + 0xA) - 1;
        *(s16*)(obj + 0xA) = t;
        y = g_camera_y.u + *(u16*)(obj + 0x24);
        *(s16*)(obj + 0xE) = y;
        base = &g_Player;
        if (base->x_pos.i.hi >= (s16)t) {
            obj[0x15] = 0;
            *(u8**)(obj + 0x50) = D_80102ED8_ovl04;
            *(u8**)(obj + 0x54) = D_80102EE0_ovl04;
            if (base->y_pos.i.hi >= (s16)y) {
                set_animation(obj, 0x2E);
                obj[6] = 2;
            } else {
                set_animation(obj, 0x13);
                obj[6] = 1;
            }
        }
    } else if (state == 1) {
        *(s32*)(obj + 0xC) += -0x30000;
    } else if (state == 2) {
        *(s32*)(obj + 0xC) += 0x30000;
    }
    animate_object(obj);
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
    err:
        func_8004FD24(obj);
        func_8004D4F4(3, D_80102EE4_ovl04, obj);
    } else if ((D_800D1C26 & 2) && g_Player.action == 0x14) {
        goto err; // !FAKE: goto kept for the matching branch layout
    } else if (is_off_screen(obj, 0x40, 0x40) == 0) {
        func_8002D9EC(obj, 0x10, 0x10);
        return;
    }
    obj[4]++;
}

extern s32 func_8004FC64(u8* a0);

void func_800FFA50_ovl04(u8* obj) {
    u8* p;

    animate_object(obj);
    if (((s8*)obj)[5] == 0) {
        p = *(u8**)(obj + 0x7C);
        *(s16*)(obj + 0xA) = *(s16*)(p + 0xA);
        *(s16*)(obj + 0xE) = *(s16*)(p + 0xE);
        *(s16*)(obj + 0xA) += 8;
        *(s16*)(obj + 0xE) -= 0x10;
        if (--*(s16*)(obj + 0x88) == 0) {
            obj[5]++;
        }
        if (!(g_select_slot & 8) && ((s8*)p)[5] < 4) {
            goto ec; // !FAKE: goto kept for the matching branch layout
        }
        goto inc; // !FAKE: goto kept for the matching branch layout
    }
    move_object(obj);
ec: // !FAKE: label kept for the matching branch layout
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        func_8004FC64(obj);
        obj[4]++;
    } else if (is_off_screen(obj, 0x40, 0x40) == 0) {
        func_8002D9EC(obj, 0x10, 0x10);
    } else {
    inc: // !FAKE: label kept for the matching branch layout
        obj[4]++;
    }
}
