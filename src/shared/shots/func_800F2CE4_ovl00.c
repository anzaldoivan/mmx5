#include "types.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl00.h"

void func_800F2CE4_ovl00(MainObj* e) {
    if (!(e->collision_flags & 8)) {
        e->base.unk5 = 8;
        e->base.unk6 = 0;
        e->gravity = 0x4200;
        e->y_speed = 0;
        e->x_speed = 0;
        e->x_accel = 0;
        e->unk67 = 1;
    }
}

void func_800F2D24_ovl00(ShotObj* arg0) {
    u8 v = (*(u8**)(D_1F80004C.bytes + 0x80))[0x8A];

    if (v == 1) {
        arg0->base.unk5 = 3;
    } else if (v == 2) {
        arg0->base.unk5 = 4;
    }
}

extern u8* func_8002C938();

void func_800F2D68_ovl00(ShotObj* arg0, u8 arg1) {
    u8* p;

    p = func_8002C938();
    if (p != 0) {
        D_1F80004C.bytes[0x88] = 0;
        p[0] = 0x41;
        p[1] = arg0->base.id;
        p[2] = arg1;
        *(u16*)(p + 0xA) = arg0->base.x_pos.u.hi;
        *(u16*)(p + 0xE) = arg0->base.y_pos.u.hi;
        *(s32*)(p + 0x10) = 0;
        p[0x15] = arg0->unk15;
        *(u8**)(p + 0x80) = arg0;
        *(u16*)(p + 0x40) = arg0->unk40;
        *(u16*)(p + 0x42) = arg0->unk42 & 0x7FFF;
        *(s32*)(p + 0x3C) = arg0->unk3C;
    }
}

void func_800F2E10_ovl00(ShotObj* arg0) {
    u8* obj = func_8002D1A4();

    if (obj != 0) {
        obj[0] = 0x41;
        obj[1] = 1;
        obj[2] = 2;
        *(u8**)(obj + 0x7C) = arg0;
        *(u16*)(obj + 0x42) = arg0->unk42 & 0x7FFF;
        *(s32**)(obj + 0x30) = &D_800FAC44_ovl00;
        *(s32*)(obj + 0x3C) = arg0->unk3C;
        *(u16*)(obj + 0x40) = arg0->unk40;
        obj[0x15] = arg0->unk15;
        obj[0x14] = arg0->unk14;
        obj[0x16] = 4;
    }
}

void func_800F2EA4_ovl00(ShotObj* arg0, s32 a1) {
    u8 arg1 = a1;
    u8* obj = func_8002D1A4();

    if (obj != 0) {
        obj[0] = 0x41;
        obj[1] = 1;
        obj[2] = arg1;
        *(u8**)(obj + 0x7C) = arg0;
        *(u16*)(obj + 0x42) = arg0->unk42 & 0x7FFF;
        *(s32**)(obj + 0x30) = &D_800FAC44_ovl00;
        *(s32*)(obj + 0x3C) = arg0->unk3C;
        *(u16*)(obj + 0x40) = arg0->unk40;
        obj[0x15] = arg0->unk15;
        obj[0x14] = arg0->unk14;
        obj[0x16] = 4;
    }
}

void func_800F2F40_ovl00(ShotObj* obj) {
    u8* g = D_1F80004C.bytes;

    if (g[0x85] != 0 && (*(u8**)(g + 0x80))[0x87] == 0) {
        g[0x85] = 0;
        if ((*(u8**)(D_1F80004C.bytes + 0x80))[0x86] == 0) {
            func_8004FD24(obj);
        }
        obj->base.unk4 = 5;
    }
}

void func_800F2038_ovl00(void);

void func_800F2FC8_ovl00(u8* arg0) {
    if (D_1F80004C.bytes[0x88] != 0) {
        arg0[2] = 0;
        func_800F2038_ovl00();
        D_1F80004C.bytes[0x88] = 0;
    }
}

void func_800F3014_ovl00(ShotObj* obj) {
    u8* p;
    s16 e;

    obj->base.on_screen = 1;
    p = obj->ext.shot_ovl00_2.unk7C;
    obj->ext.shot_ovl00_2.unk8C = 0;
    obj->unk20 = 0;
    obj->unk28 = 0;
    obj->unk24 = 0;
    obj->unk2C = 0;
    obj->unk58 = D_80074DA0;
    obj->unk42 &= 0x7FFF;
    obj->ext.shot_ovl00_2.unk8D = p[1];
    switch (obj->base.unk2) {
    case 0:
        obj->unk5C = 2;
        obj->unk60 = 3;
        obj->unk50 = D_800FADAC_ovl00;
        obj->unk54.p = D_800FADB0_ovl00;
        obj->unk68 = D_800FADB4_ovl00;
        set_animation(obj, 0xB);
        if (obj->unk15 == 0) {
            obj->base.x_pos.i.hi = *(s16*)(p + 0xA) + 0x12;
        } else {
            obj->base.x_pos.i.hi = *(s16*)(p + 0xA) - 0x12;
        }
        e = *(s16*)(p + 0xE) - 0x17;
        obj->base.unk5 = 0;
        obj->base.y_pos.i.hi = e;
        break;
    case 1:
        obj->unk5C = 2;
        obj->unk60 = 3;
        obj->unk50 = D_800FADAC_ovl00;
        obj->unk54.p = D_800FADB0_ovl00;
        obj->unk68 = D_800FADB4_ovl00;
        set_animation(obj, 0xB);
        if (obj->unk15 == 0) {
            obj->base.x_pos.i.hi = *(s16*)(p + 0xA) + 0x10;
        } else {
            obj->base.x_pos.i.hi = *(s16*)(p + 0xA) - 0x10;
        }
        e = *(s16*)(p + 0xE) - 7;
        obj->base.unk5 = 0;
        obj->base.y_pos.i.hi = e;
        break;
    case 2:
        obj->unk5C = 1;
        obj->unk60 = 3;
        obj->unk50 = D_800FADA0_ovl00;
        obj->unk54.p = 0;
        obj->unk68 = D_800FADA8_ovl00;
        set_animation(obj, 7);
        if (obj->unk15 == 0) {
            obj->base.x_pos.i.hi = *(s16*)(p + 0xA) + 0x10;
        } else {
            obj->base.x_pos.i.hi = *(s16*)(p + 0xA) - 0x10;
        }
        e = *(s16*)(p + 0xE) - 0x18;
        obj->base.unk5 = 2;
        obj->base.y_pos.i.hi = e;
        break;
    }
    obj->base.unk4++;
}

void func_800F3224_ovl00(ShotObj* obj) {
    u8* base;
    s32 off;
    s32 r;

    if (g_Player.dark_hold_state == 0) {
        D_800FADCC_ovl00[(s8)obj->base.unk5](obj);
        animate_object(obj);
    }
    damage_player(obj);
    r = 2; /* r holds the 2: a literal is cse-reused across the calls (phantom $s1) */
    if ((s8)(*(u8*)&obj->base.unk2) != r && (r = func_80031DD0(obj)) < 0) {
        goto dead; // !FAKE: early exit joins the target's shared death block
    }
    if (obj->unk70 != 0 || (((s32(*)())func_8002F8FC)(obj), obj->unk70 != 0)) {
        if ((s8)(*(u8*)&obj->base.unk2) == 2) {
            obj->base.active = 0x21;
            obj->unk15 = 0;
            *(s32*)&obj->unk38 = 0;
            base = D_1F80001C.bytes;
            off = *(s32*)(base + 8);
            obj->unk40 = 0;
            obj->unk42 = 0x7804;
            *(u8**)&obj->unk3C = base + off;
            set_animation(obj, 0x11);
            if (random_byte() & 1) {
                play_sound(0, 2, obj);
            } else {
                play_sound(0, 3, obj);
            }
            obj->unk60 = 4;
            obj->unk50 = D_800FADB8_ovl00;
            obj->base.unk4 = 2;
            obj->base.unk7 = 0;
            return;
        }
    dead:
        ((s32(*)())func_8004FD24)(obj);
        obj->base.unk4 = 3;
        return;
    }
    if (is_off_screen(obj, 0x40, 0x20) == 0) {
        func_8002D9EC(obj, 0x20, 0x20);
        return;
    }
    obj->base.unk4 = 3;
}

void func_800F33B0_ovl00(ShotObj* o) {
    PlayerObj* q0;
    PlayerObj* q1;
    PlayerObj* q2;
    PlayerObj* q3;
    s32 v;
    s32 t;
    s32 e;
    s32 a;

    if (o->unk15 != 0) {
        q0 = &g_Player;
        if (((q0->x_pos.i.hi - o->base.x_pos.i.hi) < 0
                 ? (o->base.x_pos.i.hi - q0->x_pos.i.hi)
                 : (q0->x_pos.i.hi - o->base.x_pos.i.hi)) >= 0x48) {
            q1 = &g_Player;
            a = q1->x_pos.i.hi;
            t = o->base.x_pos.i.hi + 0x24;
            e = a - t;
            if (e >= 0) {
                v = ((e << 16) / 50);
            } else {
                v = (((t - a) << 16) / 50);
            }
            o->unk20 = v;
        } else {
            o->unk20 = 0x170A3;
        }
    } else {
        q2 = &g_Player;
        if (((q2->x_pos.i.hi - o->base.x_pos.i.hi) < 0
                 ? (o->base.x_pos.i.hi - q2->x_pos.i.hi)
                 : (q2->x_pos.i.hi - o->base.x_pos.i.hi)) >= 0x48) {
            q3 = &g_Player;
            a = q3->x_pos.i.hi;
            t = o->base.x_pos.i.hi - 0x24;
            e = a - t;
            if (e >= 0) {
                v = -((e << 16) / 50);
            } else {
                v = -(((t - a) << 16) / 50);
            }
            o->unk20 = v;
        } else {
            o->unk20 = -0x170A3;
        }
    }
    o->unk24 = 0x30000;
    o->unk28 = 0;
    o->unk2C = 0x2000;
    o->unk67 = 0;
    o->base.unk6++;
}
