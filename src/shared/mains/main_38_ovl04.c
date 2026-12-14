#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl04.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"

void func_800F3CBC_ovl04(MainObj* obj) {
    u8* p;
    s32 off;
    s32 add;
    s32 i;
    s32 j;

    ((s32(*)())start_player_event)(0x14, 0x40);
    obj->hurt_box = D_801017EC_ovl04;
    obj->attack_box = D_801017E8_ovl04;
    obj->base.unk5++;
    *(s32*)&obj->terrain_box = 0;
    obj->collision_data = D_80075CA0;
    obj->unk14 = g_Player.bg_offset;
    if (g_playthrough_state.s[0xC] != 0xC) {
        obj->unk40 = (*D_80098118 >> 7) + 0x210;
    } else {
        obj->unk40 = (*D_80098118 >> 7) + 0x210;
        p = D_1F80009C;
        off = *(s32*)p;
        obj->unk42 = 0x7CCC;
        *(u8**)&obj->unk3C = p + off;
    }
    obj->animation_table = D_80101B38_ovl04;
    obj->unk16 = 4;
    obj->unk15 = 0;
    obj->unk5C = 0;
    obj->unk60 = 5;
    add = 0;
    if (g_playthrough_state.s[0xC] != 0xC) {
        obj->base.x_pos.i.hi = 0x1700;
        obj->base.y_pos.i.hi = 0xB0;
    } else {
        add = 0x10;
        obj->base.x_pos.i.hi = 0x5F0;
        obj->base.y_pos.i.hi = 0xC0;
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 20; j++) {
            D_80102FEC_ovl04[i][j] = D_801017F8_ovl04[i][j] + add;
        }
    }
    obj->unk63 = 2;
    obj->unk62 = 0;
    obj->ext.main_38.unk80 = 0;
    obj->ext.main_38.unk84 = 0;
    obj->ext.main_38.unk8F = 0;
    obj->ext.main_38.unk98 = 0;
    obj->ext.main_38.unk92 = 0;
    obj->ext.main_38.unk7E = 0;
    obj->base.unk7 = 0;
    background_objects.u[0x48] = 1;
    set_animation(obj, 3);
}

extern void start_pad_vibration(s32);
extern void func_80024548(s32);
extern s32 func_8002A5C4(s32, s32, s32);
extern s32 func_8002DFB0(void);
#define D_800D1C00_as_Glb800F3EA0 (*(PlaythroughStateGlb*)&g_playthrough_state)

void func_800F3EA0_ovl04(MainObj* arg0) {
    s32 i;
    Class4Obj* p;
    PlayerObj* b;

    if (D_800D1C00_as_Glb800F3EA0.unkF == 0) {
        if (arg0->ext.main_23.unk7C == 0x15E) {
            if (D_800D1C00_as_Glb800F3EA0.unkC != 0xC) {
                background_objects.bg3EA0.unk26 = 0x1590;
                background_objects.bg3EA0.unk24 = 0x1590;
            } else {
                background_objects.bg3EA0.unk26 = 0x480;
                background_objects.bg3EA0.unk24 = 0x480;
            }
        }
        if (D_800D1C00_as_Glb800F3EA0.unkC != 0xC &&
            arg0->ext.main_23.unk7C < 0x104) {
            start_player_event(0x14, 0x40);
        }
        if (--arg0->ext.main_23.unk7C == 0 &&
            *((s8*)arg0->ext.main_23.unk80) == 0) {
            if (D_800D1C00_as_Glb800F3EA0.unkC != 0xC) {
                background_objects.bg3EA0.unk57 = 0;
                background_objects.bg3EA0.unkAB = 0;
            }
            func_8002A5C4(0x20, 6, 2);
            start_pad_vibration(2);
            b = &g_Player;
            i = 0x1F;
            do {
                p = func_8002D27C();
                if (p != 0) {
                    p->base.active = 0x41;
                    p->base.id = 0x1A;
                    p->ext.class4_ovl04_2.unk15 = random_byte() & 0x40;
                    p->base.unk2 = (func_8002DFB0() & 1) + 1;
                    p->ext.class4_ovl04_2.unk20 = 0;
                    p->ext.class4_ovl04_2.unk30 = *(s32*)&arg0->animation_table;
                    p->ext.class4_ovl04_2.unk3C = arg0->unk3C;
                    p->ext.class4_ovl04_2.unk40 = arg0->unk40;
                    p->ext.class4_ovl04_2.unk42 = arg0->unk42 & 0x7FFF;
                    p->ext.class4_ovl04_2.unk14 = b->bg_offset;
                }
                i--;
            } while (i >= 0);
            D_800D1C00_as_Glb800F3EA0.unk24 = 1;
            D_800D1C00_as_Glb800F3EA0.unk25 = 0;
            D_800D1C00_as_Glb800F3EA0.unkA2 = 0x3A;
            D_800D1C00_as_Glb800F3EA0.unk20 = arg0;
            if (D_800D1C00_as_Glb800F3EA0.unkC == 0xC) {
                func_80024548(-1);
            } else {
                func_80024548(1);
            }
            arg0->x_speed = 0xFFFF0000;
            arg0->y_speed = 0;
            arg0->ext.main_23.unk7C = 0x70;
            arg0->base.unk5++;
        }
    }
}

extern s32 func_80044DE0();
#define D_800D1C00_as_Glb800F3EA0 (*(PlaythroughStateGlb*)&g_playthrough_state)

void func_800F40C0_ovl04(MainObj* obj) {
    animate_object(obj);
    if (func_80044DE0() == 0 && obj->unk45 == 1) {
        if (D_800D1C00_as_Glb800F3EA0.unkC != 0xC) {
            background_objects.bg3EA0.unk26 = 0x1550;
            background_objects.bg3EA0.unk24 = 0x1590;
        } else {
            background_objects.bg3EA0.unk26 = 0x440;
            background_objects.bg3EA0.unk24 = 0x480;
        }
        if (*(s8*)&obj->unk5C < D_800D1C00_as_Glb800F3EA0.unkA2) {
            if (--obj->ext.main_23.unk7C == 0) {
                play_sound(0, 0xE, 0);
                obj->ext.main_23.unk7C = 3;
            }
            obj->unk5C++;
        } else {
            obj->ext.main_23.unk7C = 0x3C;
            obj->base.unk5++;
        }
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
    }
}

extern u8* func_8002D210();
extern s32 func_8002DFB0(void);

void func_800F41C4_ovl04(MainObj* arg0) {
    PlayerObj* base;
    s32 i;
    Class4Obj* p;
    u8* q;

    base = &g_Player;
    i = 5;
    do {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x1A;
            p->ext.class4_ovl04_2.unk15 = random_byte() & 0x40;
            p->base.unk2 = 8;
            p->ext.class4_ovl04_2.unk20 = 0x40000;
            p->ext.class4_ovl04_2.unk30 = *(s32*)&arg0->animation_table;
            p->ext.class4_ovl04_2.unk3C = arg0->unk3C;
            p->ext.class4_ovl04_2.unk40 = arg0->unk40;
            p->ext.class4_ovl04_2.unk42 = arg0->unk42 & 0x7FFF;
            p->base.x_pos.u.hi =
                arg0->base.x_pos.u.hi + ((func_8002DFB0() & 0xF) + 0x18);
            p->base.y_pos.u.hi =
                arg0->base.y_pos.u.hi + (func_8002DFB0() & 7) + 8;
            p->ext.class4_ovl04_2.unk14 = base->bg_offset;
        }
        i--;
    } while (i >= 0);
    q = func_8002D210();
    if (q != 0) {
        q[0] = 0x41;
        q[1] = 7;
        *(s32*)(q + 8) = arg0->base.x_pos.val + 0x280000;
        *(s32*)(q + 0xC) = arg0->base.y_pos.val + 0x100000;
        q[2] = 0x66;
        *(s32*)(q + 0x20) = 0x40000;
        *(s32*)(q + 0x24) = 0;
        q[0x15] = arg0->unk15;
        *(u16*)(q + 0x42) = arg0->unk42 & 0x7FFF;
        *(u16*)(q + 0x40) = arg0->unk40;
        *(s32*)(q + 0x30) = *(s32*)&arg0->animation_table;
        *(s32*)(q + 0x3C) = arg0->unk3C;
        *(u8**)(q + 0x7C) = arg0;
        *(u16*)(q + 0x80) = arg0->base.x_pos.u.hi + 0x28;
    }
    arg0->ext.main_23.unk7C = (random_byte() & 3) * 10 + 1;
    arg0->base.unk6++;
}

extern u8* func_8002D210();

void func_800F4390_ovl04(MainObj* a0) {
    u8* o;
    u8* o2;
    u8* o3;
    s32 y;
    u8 idx;
    u8* tbl;

    y = 0x410;
    if (g_stage.s != 12) {
        y = 0x1520;
    }
    o = func_8002D210();
    if (o != 0) {
        o[0] = 0x41;
        o[1] = 7;
        *(u16*)(o + 0x42) = a0->unk42 & 0x7FFF;
        *(u16*)(o + 0x40) = a0->unk40;
        *(s32*)(o + 0x30) = *(s32*)&a0->animation_table;
        *(s32*)(o + 0x3C) = a0->unk3C;
        *(u8**)(o + 0x7C) = a0;
        if (a0->ext.main_23.unk8F == 0) {
            a0->ext.main_23.unk7C = 0x243;
            a0->ext.main_23.unk7E = 0;
            *(s32*)(o + 8) = a0->base.x_pos.val - 0x300000;
            o[0x82] = a0->ext.main_23.unk91;
            *(u16*)(o + 0x80) = a0->base.x_pos.u.hi - 0x30;
            o[2] = 0x11;
        } else {
            a0->ext.main_23.unk7C = 0x460;
            a0->ext.main_23.unk8D = 0;
            a0->ext.main_23.unk8E = 0;
            a0->ext.main_23.unk94 = a0->base.y_pos.u.hi;
            *(u16*)(o + 0xA) = y;
            idx = a0->ext.main_23.unk91;
            *(u16*)(o + 0x80) = y;
            tbl = &D_801017F0_ovl04[idx];
            o[0x82] = idx;
            o[2] = *tbl;
            if (idx == 6 || idx == 7) {
                o2 = func_8002D210();
                if (o2 != 0) {
                    o2[0] = 0x41;
                    o2[1] = 7;
                    *(u16*)(o2 + 0x40) = a0->unk40;
                    *(s32*)(o2 + 0x30) = *(s32*)&a0->animation_table;
                    *(s32*)(o2 + 0x3C) = a0->unk3C;
                    *(u16*)(o2 + 0x42) = a0->unk42 & 0x7FFF;
                    *(u16*)(o2 + 0xA) = y;
                    *(u8**)(o2 + 0x7C) = a0;
                    o2[0x82] = idx;
                    o2[2] = *tbl - 1;
                    *(u16*)(o2 + 0x80) = y;
                }
                o3 = func_8002D210();
                if (o3 != 0) {
                    o3[0] = 0x41;
                    o3[1] = 7;
                    *(u16*)(o3 + 0x40) = a0->unk40;
                    *(s32*)(o3 + 0x30) = *(s32*)&a0->animation_table;
                    *(s32*)(o3 + 0x3C) = a0->unk3C;
                    *(u16*)(o3 + 0x42) = a0->unk42 & 0x7FFF;
                    *(u16*)(o3 + 0xA) = y;
                    *(u8**)(o3 + 0x7C) = a0;
                    o3[0x82] = idx;
                    o3[2] = *tbl - 2;
                    *(u16*)(o3 + 0x80) = y;
                }
            }
        }
    }
    a0->base.unk6 = 1;
    animate_object(a0);
}

void func_800F45B8_ovl04(MainObj* obj) {
    Class4Obj* p;
    u8* q;
    u8* r;
    s16 y;
    s32 st;

    animate_object(obj);
    if (obj->unk45 == 2) {
        if (obj->ext.main_38.unk92 != 0) {
            set_animation(obj, 5);
            obj->ext.main_38.unk92--;
        } else {
            obj->base.unk5 = 6;
            obj->base.unk6 = 0;
        }
    }
    if (obj->unk45 == 3) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x1A;
            p->ext.class4_ovl04_2.unk15 = random_byte() & 0x40;
            p->base.unk2 = 9;
            p->ext.class4_ovl04_2.unk20 = 0;
            p->ext.class4_ovl04_2.unk30 = *(s32*)&obj->animation_table;
            p->ext.class4_ovl04_2.unk3C = obj->unk3C;
            p->ext.class4_ovl04_2.unk40 = *(s16*)&obj->unk40;
            p->ext.class4_ovl04_2.unk42 = *(s16*)&obj->unk42 & 0x7FFF;
            p->base.x_pos.i.hi = obj->base.x_pos.i.hi - 0x1E;
            p->base.y_pos.i.hi = obj->base.y_pos.i.hi - 0x18;
            p->ext.class4_ovl04_2.unk14 = g_Player.bg_offset;
            p->ext.class4_ovl04_2.unk50 = obj;
        }
    }
    if (obj->unk45 == 1) {
        play_sound(2, 0x16, obj);
        r = func_8002D1A4();
        if (r != 0) {
            r[0] = 0x41;
            r[1] = 0x22;
            *(s16*)(r + 0x40) = *(s16*)&obj->unk40;
            *(s32*)(r + 0x30) = *(s32*)&obj->animation_table;
            *(s32*)(r + 0x3C) = obj->unk3C;
            *(s16*)(r + 0x42) = *(s16*)&obj->unk42 & 0x7FFF;
            *(s16*)(r + 0xA) = obj->base.x_pos.i.hi - 0x24;
            *(s16*)(r + 0xE) = obj->base.y_pos.i.hi - 0x28;
            r[0x15] = obj->unk15;
            *(u8**)(r + 0x7C) = obj;
            if (obj->ext.main_38.unk91 == 3) {
                st = 6;
                y = obj->base.x_pos.i.hi - 0xF0;
                goto set; // !FAKE: goto kept for the matching branch layout
            }
            if (obj->ext.main_38.unk91 == 0) {
                *(s32*)(r + 0x8C) = (s16)(obj->base.x_pos.i.hi - 0x50);
                q = func_8002D1A4();
                if (q != 0) {
                    q[0] = 0x41;
                    q[1] = 0x22;
                    *(s16*)(q + 0x40) = *(s16*)&obj->unk40;
                    *(s32*)(q + 0x30) = *(s32*)&obj->animation_table;
                    *(s32*)(q + 0x3C) = obj->unk3C;
                    *(s16*)(q + 0x42) = *(s16*)&obj->unk42 & 0x7FFF;
                    *(s16*)(q + 0xA) = obj->base.x_pos.i.hi - 0x24;
                    *(s16*)(q + 0xE) = obj->base.y_pos.i.hi - 0x28;
                    q[0x15] = obj->unk15;
                    *(u8**)(q + 0x7C) = obj;
                    *(s32*)(q + 0x8C) = (s16)(obj->base.x_pos.i.hi - 0xF0);
                }
            } else {
                st = 6;
                y = obj->base.x_pos.i.hi - 0x50;
            set:
                *(s32*)(r + 0x8C) = y;
                obj->base.unk5 = st;
                obj->base.unk6 = 0;
            }
        }
    }
}

extern s32 func_8002DFB0(void);

void func_800F486C_ovl04(MainObj* obj) {
    Class4Obj* p;
    PlayerObj* base;
    s32 i;
    s32 y;
    s32 k;
    s32 h;
    s32 g;
    s32 m;
    s16 x;
    u8* q;
    s16 t;

    if (obj->ext.main_23.unk8F == 0) {
        t = obj->ext.main_23.unk7E;
        if (t >= 0x250) {
            return;
        }
        x = obj->base.y_pos.i.hi;
        k = t + 0x10;
        h = D_80102FEC_ovl04[obj->ext.main_23.unk91][k / 32] - 0x10;
        if (h < x) {
            obj->base.y_pos.i.hi = obj->base.y_pos.i.hi - 4;
        } else if (x < h) {
            obj->base.y_pos.i.hi = obj->base.y_pos.i.hi + 4;
        }
        if ((*(u16*)&obj->ext.main_23.unk7E & 0x1F) == 0 &&
            obj->ext.main_23.unk7E < 0x230) {
            set_animation(obj, 0x17);
            base = &g_Player;
            for (i = 0; i < 6; i++) {
                p = func_8002D27C();
                if (p != 0) {
                    p->base.active = 0x41;
                    p->base.id = 0x1A;
                    p->ext.class4_ovl04_2.unk15 = random_byte() & 0x40;
                    p->base.unk2 = 6;
                    p->ext.class4_ovl04_2.unk20 = 0xFFFF0000;
                    p->ext.class4_ovl04_2.unk30 = *(s32*)&obj->animation_table;
                    p->ext.class4_ovl04_2.unk3C = obj->unk3C;
                    p->ext.class4_ovl04_2.unk40 = *(s16*)&obj->unk40;
                    p->ext.class4_ovl04_2.unk42 = obj->unk42 & 0x7FFF;
                    p->base.x_pos.i.hi =
                        obj->base.x_pos.i.hi - ((func_8002DFB0() & 0xF) | 0x10);
                    p->base.y_pos.i.hi =
                        obj->base.y_pos.i.hi + (func_8002DFB0() & 7) + 0x10;
                    p->ext.class4_ovl04_2.unk14 = base->bg_offset;
                }
            }
        }
        obj->ext.main_23.unk7E += 1;
        return;
    }

    obj->ext.main_23.unk98 += 0x100;
    if (obj->unk45 == 7) {
        play_sound(2, 0x17, obj);
        q = func_8002D1A4();
        if (q != 0) {
            q[0] = 0x41;
            q[1] = 0x22;
            q[2] = 1;
            *(s16*)(q + 0x40) = *(s16*)&obj->unk40;
            *(s32*)(q + 0x30) = *(s32*)&obj->animation_table;
            *(s32*)(q + 0x3C) = obj->unk3C;
            *(s16*)(q + 0x42) = obj->unk42 & 0x7FFF;
            *(s16*)(q + 0xA) = obj->base.x_pos.i.hi - 0x10;
            *(s16*)(q + 0xE) = obj->base.y_pos.i.hi + 0x10;
            q[0x15] = obj->unk15;
            *(u8**)(q + 0x7C) = obj;
        }
        base = &g_Player;
        for (i = 0; i < 3; i++) {
            p = func_8002D27C();
            if (p != 0) {
                p->base.active = 0x41;
                p->base.id = 0x1A;
                p->ext.class4_ovl04_2.unk15 = random_byte() & 0x40;
                p->base.unk2 = 3;
                p->ext.class4_ovl04_2.unk20 = 0;
                p->ext.class4_ovl04_2.unk30 = *(s32*)&obj->animation_table;
                p->ext.class4_ovl04_2.unk3C = obj->unk3C;
                p->ext.class4_ovl04_2.unk40 = *(s16*)&obj->unk40;
                p->ext.class4_ovl04_2.unk42 = obj->unk42 & 0x7FFF;
                p->base.x_pos.i.hi =
                    obj->base.x_pos.i.hi - (func_8002DFB0() & 7);
                p->base.y_pos.i.hi = obj->base.y_pos.i.hi + 0x10;
                p->ext.class4_ovl04_2.unk14 = base->bg_offset;
            }
        }
    }
    if (obj->unk45 == 9) {
        set_animation(obj, 4);
    }
    if (obj->ext.main_23.unk8E != 0) {
        if (--obj->ext.main_23.unk8E == 0) {
            set_animation(obj, 7);
        }
        return;
    }
    t = *(s16*)&obj->ext.main_23.unk94;
    if (t == obj->base.y_pos.i.hi) {
        if (g_Player.y_pos.i.hi < t) {
            obj->ext.main_23.unk94 = obj->base.y_pos.i.hi - 0x20;
        } else if (t < g_Player.y_pos.i.hi) {
            obj->ext.main_23.unk94 = obj->base.y_pos.i.hi + 0x20;
        }
        g = (s32)g_playthrough_state
                .s; // !FAKE: base set in each arm keeps the lui/addiu pair and lb 0xC
    } else {
        g = (s32)g_playthrough_state
                .s; // !FAKE: base set in each arm keeps the lui/addiu pair and lb 0xC
    }
    m = 0xC; // !FAKE: compare constant in the 0x94 local keeps it in v1
    t = *(s8*)(g + 0xC);
    if (t != m) {
        if (*(s16*)&obj->ext.main_23.unk94 > 0xA0) {
            obj->ext.main_23.unk94 = 0xA0;
        }
        if (*(s16*)&obj->ext.main_23.unk94 < 0x20) {
            obj->ext.main_23.unk94 = 0x20;
        }
    } else {
        if (*(s16*)&obj->ext.main_23.unk94 > 0xB0) {
            obj->ext.main_23.unk94 = 0xB0;
        }
        if (*(s16*)&obj->ext.main_23.unk94 < 0x30) {
            obj->ext.main_23.unk94 = 0x30;
        }
    }
    k = obj->base.y_pos.i.hi;
    m = *(s16*)&obj->ext.main_23.unk94;
    y = obj->base.y_pos.u.hi;
    if (m < k) {
        obj->base.y_pos.i.hi = y - 1;
    } else if (k < m) {
        obj->base.y_pos.i.hi = y + 1;
    } else {
        return;
    }
    if (obj->base.y_pos.i.hi == *(s16*)&obj->ext.main_23.unk94) {
        obj->ext.main_23.unk8E = 0x78;
    }
}

extern void func_800F486C_ovl04(MainObj* a0);

void func_800F4CDC_ovl04(MainObj* p) {
    s32 r;
    s32 t;
    PlayerObj* g;

    if (*(s8*)&p->unk5C < (s8)(g_boss_bar_size / 3)) {
        if (*(s8*)&p->base.unk5 != 4) {
            if (*(s8*)&p->base.unk5 != 2) {
                p->base.unk6 = 0;
            }
            p->base.unk5 = 2;
        }
    }
    r = func_80031DD0(p);
    damage_player(p);
    t = p->ext.main_23.unk8A;
    if (t != 0) {
        t--;
        p->ext.main_23.unk8A = t;
        if (t & 1) {
            p->unk42 |= 0x8000;
        } else {
            p->unk42 &= 0x7FFF;
        }
    } else {
        p->collision_data = D_80075CA0;
    }
    if (r < 0) {
        p->base.unk4++;
        p->base.unk5 = 0;
        p->unk42 &= 0x7FFF;
        g_Player.no_damage = 1;
        return;
    }
    if (r > 0 && r != 0x7F) {
        if (r == 0x19 || r == 0x1A) {
            p->ext.main_23.unk8A = 2;
        } else {
            p->ext.main_23.unk8A = 0x1E;
        }
        p->collision_data = D_80074EE0;
        if (r == 2 || r == 0xB || r == 0x21) {
            set_animation(p, 6);
            p->ext.main_23.unk8D = 0x3C;
            p->base.unk4 = 3;
            p->base.unk7 = 0;
            return;
        }
    }
    ((void (*)(u8*))D_80101C14_ovl04[*(s8*)&p->base.unk5])(p);
    g = &g_Player;
    if ((s8)g->unkF3 == 0) {
        if (*(s8*)&p->base.unk5 == 5) {
            func_800F486C_ovl04(p);
        }
    } else if (!(g->armor == 2 || g->armor == 3)) {
        if (*(s8*)&p->base.unk5 == 5) {
            func_800F486C_ovl04(p);
        }
    }
    func_8002D9EC(p, 0x80, 0x80);
}
