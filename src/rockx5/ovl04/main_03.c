#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl04.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/ovl05.h"

#define D_8007BD4C D_80100DDC_ovl04

#define func_800532E0 func_800EF7B0_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern void func_8002A600(s32, s32, s32);
extern u8* func_8002C938();

void func_800EF7EC_ovl04(MainObj* arg0) {
    u8* p;

    if (g_Player.action == 2) {
        start_player_event(0x1D, 0x40);
        func_8002A600(0x20, 2, 1);
        p = func_8002C938();
        if (p != 0) {
            p[0] = 1;
            p[1] = 0x1E;
            p[2] = 0;
        }
        arg0->base.unk6++;
    }
}

void func_800EF86C_ovl04(MainObj* a0) {
    if (g_camera_x >= 0x230) {
        func_8003D2C4();
        start_player_event(0x14, 0);
        g_checkpoint = 1;
        a0->base.unk6 = 0;
        a0->base.unk5++;
    }
}

#define D_8007BD4C D_80100DE4_ovl04

#define func_800532E0 func_800EF8CC_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern u8* func_8002C938();

void func_800EF908_ovl04(MainObj* arg0) {
    u8* base = g_playthrough_state.u;
    u8* p;
    s32 one;

    if ((s8)base[0x1D] == 2) {
        one = 1;
        p = func_8002C938();
        if (p != 0) {
            p[0] = one;
            p[1] = 0x1E;
            p[2] = one;
        }
        base[0x26] = 0;
        arg0->base.unk6 = 6;
    } else if (g_Player.action == 20) {
        one = 1;
        p = func_8002C938();
        if (p != 0) {
            p[0] = one;
            p[1] = 0x1E;
            p[2] = one;
        }
        base[0x26] = 0;
        arg0->base.unk6++;
    } else if (g_Player.action == 2) {
        start_player_event(0x14, 0);
    }
}

extern void func_800F0260_ovl04(void);

void func_800EF9D8_ovl04(MainObj* arg0) {
    u8* q;
    u8* p;

    q = background_objects.u;
    *(s32*)(q + 0x14) = *(s32*)(q + 0x8);
    *(s32*)(q + 0x18) = *(s32*)(q + 0xC);
    if (*(s16*)(q + 0x1C) < *(s16*)(q + 0xA)) {
        *(s16*)(q + 0xA) = *(s16*)(q + 0x1C);
    }
    if (*(s16*)(q + 0x1E) >= *(s16*)(q + 0xA)) {
        *(s16*)(q + 0xA) = *(s16*)(q + 0x1E);
    }
    if (*(s16*)(q + 0x20) < *(s16*)(q + 0xE)) {
        *(s16*)(q + 0xE) = *(s16*)(q + 0x20);
    }
    if (*(s16*)(q + 0x22) >= *(s16*)(q + 0xE)) {
        *(s16*)(q + 0xE) = *(s16*)(q + 0x22);
    }
    func_8002A080(q);
    func_800F0260_ovl04();
    p = g_playthrough_state.u;
    if (p[0x26] & 4) {
        p[0x1D] = 3;
        arg0->base.unk6++;
    }
}

void func_800EFAC8_ovl04(MainObj* a0) {
    if (g_Player.x_pos.i.hi - background_objects.h[5] <=
        (u16)background_objects.h[0x18]) {
        background_objects.h[0xE] = 0xB40;
        background_objects.h[0x12] = 0xB40;
        a0->base.unk5 = 3;
        a0->base.unk6 = 0;
        func_8003D2C4();
    } else {
        background_objects.h[5] += 2;
        background_objects.h[0xE] += 2;
        background_objects.h[0x12] += 2;
    }
}

void func_800EFB50_ovl04(MainObj* a0) {
    u8* d;

    if (g_Player.action == 2) {
        D_800D1C26 = 1;
        d = background_objects.u;
        a0->base.unk6 = 3;
        d[0x44] = 0;
        *(s32*)&a0->unk14 = *(s32*)(d + 0x8);
        a0->unk18.w = *(s32*)(d + 0xC);
        *(u16*)(d + 0x26) = *(u16*)&a0->unk16;
        *(u16*)(d + 0x24) = *(u16*)&a0->unk16;
        *(u16*)(d + 0x1E) = *(u16*)&a0->unk16;
        *(u16*)(d + 0x1C) = *(u16*)&a0->unk16;
        *(u16*)(d + 0x2A) = *(u16*)&a0->unk18.b[2];
        *(u16*)(d + 0x28) = *(u16*)&a0->unk18.b[2];
        *(u16*)(d + 0x22) = *(u16*)&a0->unk18.b[2];
        *(u16*)(d + 0x20) = *(u16*)&a0->unk18.b[2];
    }
}

#define D_8007BD4C D_80100E00_ovl04

#define func_800532E0 func_800EFBF8_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800EFC34_ovl04(MainObj* arg0) {
    PlayerObj* p = &g_Player;

    if (p->action == 0x14) {
        u8* q = background_objects.u;
        u16 v = *(u16*)(q + 0xA);
        *(s16*)(q + 0x26) = v;
        *(s16*)(q + 0x1E) = v;
        arg0->base.unk6++;
    } else if (p->x_pos.i.hi >= 0xBD0) {
        start_player_event(0x14, 0x40);
    }
}

extern u8* func_8002C938();

void func_800EFCAC_ovl04(MainObj* arg0) {
    u8* p = background_objects.u;
    u8* q;

    if (*(s16*)(p + 0xA) >= 0xB40) {
        *(s16*)(p + 0xA) = 0xB40;
        *(s16*)(p + 0x26) = 0xB40;
        *(s16*)(p + 0x1E) = 0xB40;
        q = func_8002C938();
        if (q != 0) {
            q[0] = 1;
            q[1] = 0x1E;
            q[2] = 9;
        }
        D_800D1C26 = 0;
        arg0->base.unk6++;
    } else {
        *(s16*)(p + 0xA) += 2;
        *(s16*)(p + 0x1E) += 2;
        *(s16*)(p + 0x26) += 2;
    }
}

#include "shared/mains/func_800EFD54_ovl04.c"

void func_800EFD94_ovl04(MainObj* arg0) {
    u8* p;

    if (D_800D1C26 & 4) {
        D_800E92F8 = 1;
        p = background_objects.u;
        *(s16*)(p + 0x24) = 0xC80;
        ((s32(*)())func_8003D2C4)();
        arg0->base.unk6++;
        *(s8*)(p + 0xA6) = -1;
        *(s16*)(p + 0x5E) = 0x370;
        *(s16*)(p + 0x62) = 0x100;
        p[0xA0] = 1;
        arg0->unk1C.b[0] = 0;
    }
}

void func_800EFE20_ovl04(MainObj* arg0) {
    if (g_Player.x_pos.i.hi >= 0xCBD) {
        start_player_event(0x14, 0x40);
        D_8009A21E = 0xC80;
        arg0->base.unk6++;
    }
}

void func_800EFE78_ovl04(MainObj* a0) {
    if (g_Player.action == 20 && g_camera_x == 0xC80) {
        play_sound(5, 10, 0);
        a0->base.unk6++;
    }
}

extern void func_8003B65C(void*);

void func_800EFED8_ovl04(MainObj* a0) {
    u8* p;

    // !FAKE: signed zero test of the u8 pointer target keeps lb
    if (*(s8*)D_80102FD8_ovl04 == 0) {
        g_checkpoint = 4;
        func_8003B65C(&g_Player);
        p = background_objects.u;
        *(s16*)(p + 0x2A) = 0x2D0;
        *(s16*)(p + 0x22) = 0x2D0;
        a0->base.unk6 = 0;
        a0->base.unk5++;
    }
}

#define D_8007BD4C D_80100E24_ovl04

#define func_800532E0 func_800EFF48_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800EFF84_ovl04(MainObj* arg0) {
    if (g_Player.x_pos.i.hi >= 0x12D1) {
        ((s32(*)())start_player_event)(0x14, 0x40);
        background_objects.bg[0].unk26 = 0x12C0;
        background_objects.bg[0].camera_x_max_bound = 0x12C0;
        arg0->base.unk6++;
    }
}

#include "shared/mains/func_800EFFE4_ovl04.c"

void func_800EFFF8_ovl04(MainObj* arg0) {
    if (g_Player.action == 0x14) {
        ((s32(*)())start_player_event)(0x1D, 0x40);
        arg0->base.unk6++;
    }
}

void func_800F0044_ovl04(MainObj* arg0) {
    if (g_Player.x_pos.i.hi >= 0x12EE) {
        ((s32(*)())start_player_event)(0x14, 0x40);
        arg0->base.unk6++;
    }
}

void func_800F0090_ovl04(MainObj* a0) {
    u8* p;

    if (g_Player.action == 0x14) {
        p = background_objects.u;
        if (*(s16*)(p + 0xA) == 0x12C0) {
            *(s16*)(p + 0x5E) = 0x370;
            *(s16*)(p + 0x62) = 0;
            p[0xA0] = 1;
            g_checkpoint = 5;
            a0->base.unk6 = 0;
            a0->base.unk5++;
        }
    }
}

#define D_8007BD4C D_80100E38_ovl04

#define func_800532E0 func_800F00F0_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

// const decl + cast store: func_800F03F4_ovl04's load hoists only under const

void func_800F012C_ovl04(MainObj* a0) {
    if (g_Player.action == 0x14) {
        play_sound(5, 10, 0);
        a0->unk1C.b[0] = 0;
        // !FAKE: write through the const extern
        *(s16*)&D_80102FD4_ovl04 = 0x100;
        a0->base.unk6++;
        D_800D1F20[2] = 7;
        D_8009A296 = 8;
    } else if (g_Player.action == 2) {
        start_player_event(0x14, 0x40);
    }
}

#define func_800EFD54_ovl04 func_800F01B8_ovl04
#include "shared/mains/func_800EFD54_ovl04.c"
#undef func_800EFD54_ovl04

void func_800F01F8_ovl04(MainObj* obj) {
    u8* g = g_playthrough_state.u;
    u8* b;

    if (g[0x26] & 4) {
        obj->base.unk6++;
        b = background_objects.u;
        ((s8*)b)[0xA6] = -1;
        *(s16*)(b + 0x5E) = 0;
        *(s16*)(b + 0x62) = 0;
        b[0xA0] = 1;
        g[0x26] |= 8;
    }
}

void func_800F0254_ovl04(MainObj* a0) {
    a0->base.unk4 = 2;
}

void func_800F0260_ovl04(void) {
    PlayerObj* p = &g_Player;
    s16 d = p->x_pos.i.hi - g_camera_x;
    u8 x;
    u8* q;

    if (d >= 0x138) {
        p->x_pos.i.hi = g_camera_x + 0x138;
    }
    if (d < -0x10) {
        q = g_playthrough_state.u;
        x = p->hp.u;
        p->hp.s = -0x80;
        *(s32*)(q + 0xB8) += x & 0x7F;
    }
}

void func_800F02CC_ovl04(void) {
    PlayerObj* a = &g_Player;
    u8* b = background_objects.u;
    s16 dx = a->x_pos.u.hi - *(u16*)(b + 0xA);
    u16 by = *(u16*)(b + 0xE);

    if ((s16)(a->y_pos.u.hi - by) < -4) {
        a->y_pos.u.hi = by - 4;
    }
    if (dx < 0x2B) {
        a->x_pos.u.hi = *(volatile u16*)(b + 0xA) +
                        0x2B; // !FAKE: volatile forces the reload
    }
}

s32 func_800F033C_ovl04(void) {
    PlayerObj* p = &g_Player;
    s32 r;

    r = 0;
    if ((s8)p->unkF3 == 0 || (u32)(p->armor - 2) >= 2) {
        r = 1;
    }
    return r;
}

// const decl + cast store: func_800F03F4_ovl04's load hoists only under const

void func_800F0378_ovl04(MainObj* a0) {
    a0->unk36 = 0x30;
    a0->unk34 = 0x62B1;
    a0->unk37 = -1;
    a0->base.x_pos.i.hi = 0;
    a0->base.y_pos.i.hi = 0;
    a0->base.active |= 0x11;
    if (g_checkpoint < 6) {
        if (g_checkpoint < 4) {
            // !FAKE: write through the const extern
            *(s16*)&D_80102FD4_ovl04 = 0;
        } else {
            // !FAKE: write through the const extern
            *(s16*)&D_80102FD4_ovl04 = 0xF0;
        }
    } else {
        // !FAKE: write through the const extern
        *(s16*)&D_80102FD4_ovl04 = 0;
    }
    a0->base.on_screen = 0;
    a0->base.unk4++;
}

void func_800F03F4_ovl04(u8* p) {
    u16 t;
    u16 r;
    u16 g;
    u16 b;

    p[3] = 1;
    *(u16*)(p + 0x16) = 0;
    t = D_80102FD4_ovl04;
    *(u16*)(p + 0x1E) = 0x140;
    *(u16*)(p + 0x26) = 0x140;
    *(u16*)(p + 0x2E) = 0;
    *(u16*)(p + 0x1A) = t;
    *(u16*)(p + 0x22) = t;
    *(u16*)(p + 0x2A) = t + 0xF0;
    *(u16*)(p + 0x32) = t + 0xF0;
    if (g_checkpoint >= 6) {
        r = D_800D50DE + 0x11;
        g = D_8009A42E + 0x2A0;
        b = D_80093E68 + 0x6000;
        if (r > 0x1F) {
            r = 0x1F;
        }
        if (g > 0x3E0) {
            g = 0x3E0;
        }
        if (b > 0x7C00) {
            b = 0x7C00;
        }
        *(u16*)(p + 0x34) = b | (r | g);
    }
}

extern s32 func_8002B5B4(s32);
extern void func_800F1080_ovl04(u8* a0);

#define B(p, o) (*(u8*)((p) + (o)))
#define SB(p, o) (*(s8*)((p) + (o)))
#define H(p, o) (*(u16*)((p) + (o)))
#define W(p, o) (*(s32*)((p) + (o)))
#define SCR20 D_1F800020.s32s

void func_800F04AC_ovl04(u8* a0) {
    PlayerObj* p;
    PlayerObj* q;
    u8 t;

    B(a0, 0x5C) = 2;
    B(a0, 0x60) = 4;
    W(a0, 0x58) = (s32)D_800750C0;
    B(a0, 0x61) = 0;
    p = &g_Player;
    t = p->bg_offset;
    W(a0, 0x30) = (s32)D_80101444_ovl04;
    B(a0, 0x16) = 6;
    W(a0, 0x68) = 0;
    W(a0, 0x54) = (s32)D_80101394_ovl04;
    W(a0, 0x50) = (s32)D_80101398_ovl04;
    B(a0, 0x3) = 0;
    B(a0, 0x14) = t;
    W(a0, 0x18) = W(a0, 0x8);
    W(a0, 0x1C) = W(a0, 0xC);
    set_animation(a0, 0xB);
    W(a0, 0x20) = 0;
    W(a0, 0x24) = 0;
    W(a0, 0x28) = 0;
    W(a0, 0x2C) = 0;
    switch (SB(a0, 0x2)) {
    case 0:
        W(a0, 0x68) = (s32)D_8010139C_ovl04;
        q = &g_Player;
        if (q->x_pos.val <= W(a0, 0x8)) {
            D_1F80004C.bytes[0x80] = 0;
            B(a0, 0x15) = 0;
        } else {
            D_1F80004C.bytes[0x80] = 1;
            B(a0, 0x15) = 0x40;
        }
        B(a0, 0x67) = 1;
        W(a0, 0x2C) = 0x4200;
        B(a0, 0x5) = 6;
        break;
    case 1:
        B(a0, 0x15) = 0x40;
        B(a0, 0x5) = 9;
        break;
    case 16:
    case 17:
    case 18:
    case 32:
    case 33:
    case 34:
        H(a0, 0x40) = D_80098118[func_8002B5B4(SB(a0, 0x1))] >> 7;
        W(a0, 0x3C) = (s32)SCR20 + SCR20[func_8002B5B4(SB(a0, 0x1))];
        H(a0, 0x42) = 0x7CCC;
        load_palette(0x13C, D_1F800030, 4);
        B(a0, 0x16) = 0x23;
        B(a0, 0x15) = 0x40;
        B(a0, 0x5) = 0xA;
        break;
    }
    D_1F80004C.bytes[0x82] = 0;
    D_1F80004C.bytes[0x81] = 0;
    func_800F1080_ovl04(a0);
    B(a0, 0x4) = 1;
    B(a0, 0x6) = 0;
}
#undef B
#undef SB
#undef H
#undef W
#undef SCR20

#include "shared/mains/func_800F06BC_ovl04.c"

#define D_800F4844_ovl05 D_8010149C_ovl04

#define func_800EEA80_ovl05 func_800F0B44_ovl04
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/mains/func_800F0B80_ovl04.c"

#include "shared/mains/func_800F0C70_ovl04.c"

#define despawn_object despawn_placement_object

#define func_800F0C70_ovl04 func_800F0CB0_ovl04
#include "shared/mains/func_800F0C70_ovl04.c"
#undef func_800F0C70_ovl04
