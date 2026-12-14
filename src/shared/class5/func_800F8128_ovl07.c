#include "types.h"
#include "mmx5/ovl07.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"

extern s32 func_8002B5B4(s32);

void func_800F8128_ovl07(Class5Obj* p) {
    s32 r;

    p->base.unk4 = 1;
    p->base.unk5 = 2;
    p->base.unk6 = 2;
    p->base.active = 0x41;
    p->unk15 = 0;
    p->unk14 = g_Player.bg_offset;
    p->unk40 = D_80098118[func_8002B5B4(0x98)] >> 7;
    p->unk3C = (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x98)];
    r = func_8002B5B4(0x98);
    p->unk42 =
        ((r * 4 + 0x18) % 16) | (((func_8002B5B4(0x98) + 6) / 4 + 0x1E0) << 6);
    if (g_stage.s == 7) {
        p->unk16 = 0x20;
    } else {
        p->unk16 = 0x37;
    }
    p->unk47 = 0;
    p->unk5C = 8;
    p->unk58 = D_80076CE0;
    p->unk68 = (u8*)&p->ext.class5_02.unk80;
    *(Blk4*)&p->ext.class5_02.unk80 = D_801016D0_ovl07;
    p->unk54.p = D_801016D4_ovl07;
    *(s32*)&p->unk50 = 0;
    p->unk61 = 0;
    p->unk75 = 1;
    p->unk60 = 0x10;
    p->unk65 = 0;
    p->ext.class5_02.unkA2 = 1;
    p->unk20 = 0;
    p->unk24 = 0;
    p->unk28 = 0;
    p->unk2C = 0;
    p->ext.class5_02.unk85 = 0;
    if (func_800F7FF4_ovl07(p, p->base.x_pos.i.hi, p->base.y_pos.i.hi) != 0) {
        p->base.unk4 = 2;
    }
    if (p->base.unk2 == 0x11) {
        Class5Obj* d = (Class5Obj*)g_class4_slots.u;
        d[63] = *(Class5Obj*)p;
        ZeroObjectState(p);
    }
}

extern s32 func_80032F70(Class5Obj* a0);
extern int despawn_placement_object();
extern void func_8003258C(Class5Obj* a0);
extern s32 func_800326BC(Class5Obj* a0);

void func_800F8330_ovl07(Class5Obj* arg0) {
    s16 y;
    s16 cmp;
    s16 val;

    if (g_playthrough_state.s[0xC] == 7) {
        y = arg0->base.y_pos.i.hi;
        if (y >= 0x468) {
            arg0->unk16 = 0x23;
        } else if (y >= 0x458) {
            arg0->unk16 = 0x22;
        } else if (y >= 0x428) {
            arg0->unk16 = 0x21;
        } else {
            arg0->unk16 = 0x20;
        }
    } else {
        y = arg0->base.y_pos.i.hi;
        if (y >= 0x4F8) {
            arg0->unk16 = 0x37;
        } else if (y >= 0x4C8) {
            arg0->unk16 = 0x36;
        } else if (y >= 0x498) {
            arg0->unk16 = 0x35;
        } else if (y >= 0x468) {
            arg0->unk16 = 0x34;
        } else if (y >= 0x438) {
            arg0->unk16 = 0x33;
        } else if (y >= 0x408) {
            arg0->unk16 = 0x32;
        }
    }
    ((void (*)())func_80033024)(arg0);
    arg0->unk42 &= 0x7FFF;
    ((void (*)(u8*))D_801016E4_ovl07[(s8)arg0->base.unk6])(arg0);
    if ((s8)func_80032F70(arg0) < 0) {
        ((s32(*)())func_8004FD90)(arg0, 1, 0x1F, 0xF);
        arg0->base.unk4 = 2;
        return;
    }
    if (is_off_screen(arg0, 0x80, 0x80) == 0) {
        is_on_screen(arg0);
    } else {
        val = g_playthrough_state.s[0xC];
        if (val == 7) {
            cmp = 1;
            val = g_playthrough_state.s[0x1D];
        } else {
            cmp = 0x1ED8;
            val = arg0->base.x_pos.i.hi;
        }
        if (val != cmp) {
            despawn_placement_object(arg0);
        }
    }
    func_8003258C(arg0);
    func_800326BC(arg0);
    if (arg0->unk70 & 8) {
        arg0->unk67 = 0;
        return;
    }
    if (arg0->unk24 < 0) {
        *(s8*)&arg0->unk67 = -1;
    } else {
        arg0->unk67 = 1;
    }
}

extern s32 func_8003240C(Class5Obj* a0);

void func_800F851C_ovl07(Class5Obj* o) {
    s32 r1;
    s32 r2;
    s32 r3;
    s32 r4;
    s32 r5;
    s32 r6;
    s32 v;
    s32 d;
    s16 x;
    PlayerObj* p;
    s32 k;

    x = o->ext.class5_02.unk82 + (o->base.x_pos.u.hi + o->ext.class5_02.unk80);
    r1 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(
        o, x - 1,
        o->ext.class5_02.unk83 + (o->base.y_pos.u.hi + o->ext.class5_02.unk81));
    x = (o->base.x_pos.u.hi + o->ext.class5_02.unk80) - o->ext.class5_02.unk82;
    r2 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(
        o, x + 1,
        o->ext.class5_02.unk83 + (o->base.y_pos.u.hi + o->ext.class5_02.unk81));
    r3 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(
        o,
        o->ext.class5_02.unk82 + (o->base.x_pos.u.hi + o->ext.class5_02.unk80),
        o->base.y_pos.u.hi + 0x10);
    x = (o->base.x_pos.u.hi + o->ext.class5_02.unk80) - o->ext.class5_02.unk82;
    r4 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(
        o, x - 1, o->base.y_pos.u.hi + 0x10);
    r5 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(
        o,
        o->ext.class5_02.unk82 + (o->base.x_pos.u.hi + o->ext.class5_02.unk80),
        o->base.y_pos.i.hi);
    x = (o->base.x_pos.u.hi + o->ext.class5_02.unk80) - o->ext.class5_02.unk82;
    r6 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(o, x - 1,
                                                      o->base.y_pos.i.hi);
    v = o->unk20;
    if ((v > 0 && (r3 != 0 || (o->unk70 & 1))) ||
        (v < 0 && (r4 != 0 || (o->unk70 & 2))) ||
        (v > 0 && (r5 != 0 || (o->unk70 & 1))) ||
        (v < 0 && (r6 != 0 || (o->unk70 & 2)))) {
        o->unk20 = 0;
        o->unk28 = 0;
        o->base.unk6 = 2;
        o->base.x_pos.u.hi = (o->base.x_pos.u.hi & 0xFFF0) | 8;
        return;
    }
    apply_object_motion(o);
    func_8002FB58(o);
    if (r1 == 0 && r2 == 0 && !(o->unk70 & 8)) {
        k = 0x1000;
        v = o->base.x_pos.u.hi;
        o->unk2C = k;
        o->base.x_pos.i.lo = 0;
        o->unk20 = 0;
        o->unk28 = 0;
        k = 1;
        o->base.unk6 = k;
        o->ext.class5_02.unk85 = 0;
        v &= 0xFFF0;
        v |= 8;
        o->base.x_pos.u.hi = v;
        return;
    }
    d = o->ext.class5_02.unk7C - o->base.x_pos.i.hi;
    if (!(d >= 0 ? d < 0x30
                 : o->base.x_pos.i.hi - o->ext.class5_02.unk7C < 0x30)) {
        if (o->unk20 > 0) {
            o->base.x_pos.u.hi = *(u16*)&o->ext.class5_02.unk7C + 0x30;
        } else {
            o->base.x_pos.u.hi = *(u16*)&o->ext.class5_02.unk7C - 0x30;
        }
        o->base.x_pos.i.lo = 0;
        o->unk20 = 0;
        o->unk28 = 0;
        o->unk24 = 0;
        o->unk2C = 0;
        o->base.unk6 = 2;
    }
    p = &g_Player;
    if (p->unkF8 == 0) {
        d = p->x_pos.i.hi - o->base.x_pos.i.hi;
        if (d >= 0 ? d < 0x30 : o->base.x_pos.i.hi - p->x_pos.i.hi < 0x30) {
            func_8003240C(o);
        }
    }
}

extern s32 func_8002A5C4(s32, s32, s32);
extern s32 func_8003240C(Class5Obj* a0);

void func_800F88F0_ovl07(Class5Obj* o) {
    s32 r1;
    s32 r2;
    PlayerObj* p;
    s32 d;
    s16 x;

    x = o->ext.class5_02.unk82 + (o->base.x_pos.u.hi + o->ext.class5_02.unk80);
    r1 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(
        o, x - 1,
        o->ext.class5_02.unk83 + (o->base.y_pos.u.hi + o->ext.class5_02.unk81));
    r2 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(
        o,
        (o->base.x_pos.u.hi + o->ext.class5_02.unk80) - o->ext.class5_02.unk82,
        o->ext.class5_02.unk83 + (o->base.y_pos.u.hi + o->ext.class5_02.unk81));
    if ((o->unk70 & 8) || r1 != 0 || r2 != 0) {
        o->base.y_pos.i.lo = 0;
        o->base.y_pos.u.hi = (o->base.y_pos.u.hi & 0xFFF0) | 8;
        play_sound(5, 0x26, 0);
        if (o->ext.class5_02.unk85 >= 0x11) {
            func_8002A5C4(0x10, 2, 1);
        }
        o->base.x_pos.i.lo = 0;
        o->unk20 = 0;
        o->unk28 = 0;
        o->unk24 = 0;
        o->unk2C = 0;
        o->base.unk6 = 2;
    }
    if (o->unk24 <= -0x20000) {
        o->unk24 = -0x20000;
    }
    apply_object_motion(o);
    p = &g_Player;
    o->ext.class5_02.unk85 += 1;
    if (p->unkF8 == 0) {
        d = p->x_pos.i.hi - o->base.x_pos.i.hi;
        if (d >= 0 ? d < 0x30 : o->base.x_pos.i.hi - p->x_pos.i.hi < 0x30) {
            func_8003240C(o);
        }
    }
    func_8002FB58(o);
}

extern s32 func_8003240C(Class5Obj* a0);

void func_800F8AD0_ovl07(Class5Obj* o) {
    PlayerObj* g;
    // !FAKE: register pin keeps the second result in v0
    register s32 r2 asm("$2");
    s32 r1;
    s16 x;

    func_8002FB58(o);
    x = o->base.x_pos.i.hi + (s8)(*(u8*)&o->ext.class5_02.unk80) +
        o->ext.class5_02.unk82;
    r1 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(
        o, x - 1,
        o->base.y_pos.i.hi + (s8)(*(u8*)&o->ext.class5_02.unk81) +
            o->ext.class5_02.unk83);
    r2 = ((s32(*)(u8*, s16, s16))func_800F7FF4_ovl07)(
        o,
        o->base.x_pos.i.hi + (s8)(*(u8*)&o->ext.class5_02.unk80) -
            o->ext.class5_02.unk82,
        o->base.y_pos.i.hi + (s8)(*(u8*)&o->ext.class5_02.unk81) +
            o->ext.class5_02.unk83);
    g = &g_Player;
    if (!(o->unk70 & 8) && r1 == 0 && r2 == 0) {
        o->unk2C = 0x1000;
        o->base.unk6 = 1;
        o->ext.class5_02.unk85 = 0;
    } else {
        o->ext.class5_02.unk84 = (u8)g->unk71;
        if (g_Player.unkF8 == 0) {
            if (((g_Player.x_pos.i.hi - o->base.x_pos.i.hi) < 0
                     ? (o->base.x_pos.i.hi - g_Player.x_pos.i.hi)
                     : (g_Player.x_pos.i.hi - o->base.x_pos.i.hi)) < 0x30) {
                func_8003240C(o);
            }
        }
        o->ext.class5_02.unk84 ^= (u8)g->unk71;
        // !FAKE: one word read over unk4..unk7 (action, action_step)
        if ((*(s32*)&g->unk4 & 0xFFFF00) == 0x10C00 && g->armor == 3) {
            if ((o->ext.class5_02.unk84 & 2) && g->facing == 0) {
                o->unk20 = -0x40000;
                o->unk28 = -0x2400;
            } else {
                if (!(o->ext.class5_02.unk84 & 1) || g->facing != 0x40) {
                    return;
                }
                o->unk20 = 0x40000;
                o->unk28 = 0x2400;
            }
            o->unk24 = 0;
            o->unk2C = 0;
            o->base.unk6 = 0;
            o->ext.class5_02.unk7C = o->base.x_pos.i.hi;
        }
    }
}
