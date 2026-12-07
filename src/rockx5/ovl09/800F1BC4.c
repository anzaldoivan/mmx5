#include "include_asm.h"
#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"

/* func_800F1BC4_ovl09: hub match, decompdecomp workspace d9aa4018a */

extern s32 D_800FB67C_ovl09;
extern u8 D_8009A0B4;
extern u8 D_800FABA8_ovl09[];
extern u8 D_800FABAC_ovl09[];
extern u8 D_800FABB0_ovl09[];
extern u8 D_800750C0[];
void func_800F1BC4_ovl09(u8* obj) {
    u8* par;
    ObjFAF38* p;
    Ent6B44* e = (Ent6B44*)obj;
    u8 dir;
    s32 speed;

    speed = 0x28000;
    if (D_800FB67C_ovl09 != 0) {
        speed = 0x50000;
    }
    par = *(u8**)(obj + 0x80);
    e->unk40 = *(u16*)(par + 0x40);
    e->unk42 = *(u16*)(par + 0x42) & 0x7FFF;
    e->unk30 = *(void**)(par + 0x30);
    e->unk3C = *(s32*)(par + 0x3C);
    e->unk14 = D_8009A0B4;
    e->unk16 = 1;
    dir = par[0x15];
    e->unk67 = 0;
    e->unk3 = 0;
    e->unk68 = (s32)D_800FABA8_ovl09;
    e->unk50 = (s32)D_800FABAC_ovl09;
    e->unk54 = (s32)D_800FABB0_ovl09;
    e->unk58 = (s32)D_800750C0;
    obj[0x62] = 0;
    obj[0x61] = 0;
    e->unk15 = dir;
    if (obj[0x15] == 0) {
        *(s16*)(obj + 0xA) = *(u16*)(par + 0xA) - 0x1C;
    } else {
        *(s16*)(obj + 0xA) = *(u16*)(par + 0xA) + 0x1C;
    }
    *(s16*)(obj + 0xE) = *(u16*)(*(u8**)(obj + 0x80) + 0xE) - 4;
    if (obj[0x15] == 0) {
        *(s32*)(obj + 0x20) = -speed;
    } else {
        *(s32*)(obj + 0x20) = speed;
    }
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    e->unk5C = 8;
    e->unk60 = 4;
    obj[0x94] = 0;
    *(s16*)(obj + 0x7C) = 0;
    *(s16*)(obj + 0x7E) = 0;
    set_animation(obj, 9);
    p = (ObjFAF38*)func_8002D1A4();
    if (p != 0) {
        p->unk0 = 0x41;
        p->unk1 = 0x10;
        p->unk2 = 1;
        p->unk7C = obj;
    }
    e->unk5 = 0;
    e->unk4++;
}

extern s32 D_800FB67C_ovl09;
extern s16 D_800FB680_ovl09;

void func_800F1D4C_ovl09(u8* o) {
    s32 speed;
    s32 jump;
    s32 wait0;
    s32 wait1;
    s32 hit;
    u8* p0;
    u8* p1;
    u8* p2;
    u8* q;

    if (D_800FB67C_ovl09 != 0) {
        speed = 0x50000;
        jump = 0x32000;
        wait0 = 0x1E;
        wait1 = 0xF;
    } else {
        speed = 0x28000;
        jump = 0x19000;
        wait0 = 0x3C;
        wait1 = 0x1E;
    }
    hit = damage_player(o);
    *(u16*)(o + 0x42) &= 0x7FFF;
    if (func_80031DD0(o) < 0) {
        ((s32(*)())func_8004FD24)(o);
        D_800FB680_ovl09 = 0x3E;
        o[4]++;
        func_8002D9EC(o, 0x16, 0x16);
        return;
    }
    (*(s16*)(o + 0x7E))++;
    switch (*(s8*)(o + 5)) {
    case 0:
        p0 = *(u8**)(o + 0x80);
        if (*(s8*)(p0 + 5) == 0xB) {
            set_animation(o, 0xA);
            *(s32*)(o + 0x50) = 0;
            *(s32*)(o + 0x54) = 0;
            *(s32*)(o + 0x20) = 0;
            *(s32*)(o + 0x24) = 0;
            *(s16*)(o + 0x7C) = 0;
            D_800FB680_ovl09 = 0x3E;
            o[5] = 3;
        } else if (hit != 0 || *(s8*)(p0 + 4) == 2) {
            set_animation(o, 0xA);
            *(s32*)(o + 0x50) = 0;
            *(s32*)(o + 0x54) = 0;
            *(s32*)(o + 0x20) = 0;
            *(s32*)(o + 0x24) = 0;
            *(s16*)(o + 0x7C) = 0;
            ((s32(*)())func_8004FD24)(o);
            D_800FB680_ovl09 = 0x3E;
            o[5] = 3;
        } else if (++*(s16*)(o + 0x7C) == wait0 || (o[0x70] & 3)) {
            set_animation(o, 0xB);
            *(s32*)(o + 0x20) = 0;
            *(s32*)(o + 0x24) = -jump;
            *(s16*)(o + 0x7C) = 0;
            o[5]++;
        }
        func_8002D9EC(o, 0x10, 0x10);
        break;
    case 1:
        p1 = *(u8**)(o + 0x80);
        if (*(s8*)(p1 + 5) == 0xB) {
            set_animation(o, 0xC);
            *(s32*)(o + 0x50) = 0;
            *(s32*)(o + 0x54) = 0;
            *(s32*)(o + 0x20) = 0;
            *(s32*)(o + 0x24) = 0;
            *(s16*)(o + 0x7C) = 0;
            D_800FB680_ovl09 = 0x3E;
            o[5] = 3;
        } else if (hit != 0 || *(s16*)(o + 0x7E) == 0xAA || (o[0x70] & 8) ||
                   *(s8*)(p1 + 4) == 2) {
            set_animation(o, 0xC);
            *(s32*)(o + 0x50) = 0;
            *(s32*)(o + 0x54) = 0;
            *(s32*)(o + 0x20) = 0;
            *(s32*)(o + 0x24) = 0;
            *(s16*)(o + 0x7C) = 0;
            ((s32(*)())func_8004FD24)(o);
            D_800FB680_ovl09 = 0x3E;
            o[5] = 3;
        } else if (++*(s16*)(o + 0x7C) == wait1) {
            set_animation(o, 9);
            if (D_8009A0AA <= *(s16*)(o + 0xA)) {
                o[0x15] = 0;
                *(s32*)(o + 0x20) = -speed;
            } else {
                o[0x15] = 0x40;
                *(s32*)(o + 0x20) = speed;
            }
            *(s32*)(o + 0x24) = 0;
            *(s16*)(o + 0x7C) = 0;
            o[5]++;
        }
        func_8002D9EC(o, 0x10, 0x10);
        break;
    case 2:
        p2 = *(u8**)(o + 0x80);
        if (*(s8*)(p2 + 5) == 0xB) {
            set_animation(o, 0xA);
            *(s32*)(o + 0x50) = 0;
            *(s32*)(o + 0x54) = 0;
            *(s32*)(o + 0x20) = 0;
            *(s32*)(o + 0x24) = 0;
            *(s16*)(o + 0x7C) = 0;
            D_800FB680_ovl09 = 0x3E;
            o[5] = 3;
        } else if (hit != 0 || *(s16*)(o + 0x7E) == 0xAA ||
                   *(s8*)(p2 + 4) == 2) {
            set_animation(o, 0xA);
            *(s32*)(o + 0x50) = 0;
            *(s32*)(o + 0x54) = 0;
            *(s32*)(o + 0x20) = 0;
            *(s32*)(o + 0x24) = 0;
            *(s16*)(o + 0x7C) = 0;
            ((s32(*)())func_8004FD24)(o);
            D_800FB680_ovl09 = 0x3E;
            o[5] = 3;
        } else if (++*(s16*)(o + 0x7C) == wait1 || (o[0x70] & 3)) {
            set_animation(o, 0xB);
            *(s32*)(o + 0x20) = 0;
            *(s32*)(o + 0x24) = -jump;
            *(s16*)(o + 0x7C) = 0;
            o[5]--;
        }
        func_8002D9EC(o, 0x10, 0x10);
        break;
    case 3:
        if (++*(s16*)(o + 0x7C) == 0xA) {
            o[4]++;
        }
        func_8002D9EC(o, 0x10, 0x10);
        break;
    }
    if (D_800FB67C_ovl09 == 0) {
        if (*(s8*)(o + 5) < 3 && (s16)(*(s16*)(o + 0x7E) % 5) == 0) {
            q = func_8002D1A4();
            if (q != 0) {
                q[0] = 0x41;
                q[1] = 0x10;
                q[2] = 0xF;
                *(u8**)(q + 0x7C) = o;
            }
        }
    } else {
        if (*(s8*)(o + 5) < 3 && (s16)(*(s16*)(o + 0x7E) % 3) == 0) {
            q = func_8002D1A4();
            if (q != 0) {
                q[0] = 0x41;
                q[1] = 0x10;
                q[2] = 0xF;
                *(u8**)(q + 0x7C) = o;
            }
        }
    }
    animate_object(o);
    apply_object_motion(o);
}
