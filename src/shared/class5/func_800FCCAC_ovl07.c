#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl07.h"

void func_800FCCAC_ovl07(Class5Obj* obj) {
    s32 c;
    u8 t;
    s32 v;

    obj->base.unk4 = 1;
    obj->base.unk5 = 2;
    obj->base.unk6 = 0;
    obj->base.active = 0x41;
    t = g_Player.bg_offset;
    c = 6;
    obj->unk16 = c;
    obj->unk68 = D_80101D9C_ovl07;
    obj->unk54.p = D_80101D90_ovl07;
    v = obj->base.x_pos.val;
    obj->unk47 = 0;
    obj->unk5C = 0;
    obj->unk61 = 0;
    *(s32*)&obj->unk50 = 0;
    obj->unk65 = 0;
    obj->unk58 = D_800767E0;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk75 = 1;
    obj->unk76 = 0;
    obj->unk60 = 0;
    obj->unk14 = t;
    if (g_Player.x_pos.val < v) {
        obj->unk20 = 0;
    }
    if (obj->base.unk2 & 0x80) {
        set_animation(obj, 6);
    } else {
        set_animation(obj, 5);
    }
    if (g_stage.s != 12) {
        obj->ext.class5_0A.unk82 = 0;
        obj->ext.class5_0A.unk84 = 0;
    } else {
        *(s16*)&obj->ext.class5_0A.unk82 = -0x1B60;
        *(s16*)&obj->ext.class5_0A.unk84 = -0x440;
    }
    c = 1;
    obj->base.on_screen = c;
}

extern s32 func_80032F70(Class5Obj* a0);
extern s32 func_8003240C(Class5Obj* a0);
extern s32 func_800326BC(Class5Obj* a0);

void func_800FCDD0_ovl07(Class5Obj* o) {
    u8* p = o->ext.class5_0A.unk7C;

    if (p[0x8E] != 0) {
        p[0x8E] = 2;
        if (g_stage.s != 12) {
            func_80028B18(
                (*(s8*)&o->unk14),
                (s16)(D_80101D3C_ovl07[(*(u8*)&o->base.unk2) & 0x1F][0] +
                      o->ext.class5_0A.unk82),
                (s16)(D_80101D3C_ovl07[(*(u8*)&o->base.unk2) & 0x1F][1] +
                      o->ext.class5_0A.unk84),
                D_80101D70_ovl07);
        } else {
            func_80028B18(
                (*(s8*)&o->unk14),
                (s16)(D_80101D3C_ovl07[(*(u8*)&o->base.unk2) & 0x1F][0] +
                      o->ext.class5_0A.unk82),
                (s16)(D_80101D3C_ovl07[(*(u8*)&o->base.unk2) & 0x1F][1] +
                      o->ext.class5_0A.unk84),
                D_80101D88_ovl07);
        }
        D_8009A244 = 1;
        o->base.unk4 = 2;
        return;
    }
    if ((*(s8*)&o->base.unk6) == 0) {
        o->unk68 = D_80101D9C_ovl07;
        o->unk54.p = D_80101D90_ovl07;
        o->unk66 = 1;
        func_80032F70(o);
        if (g_Player.unkF8 == 0) {
            func_8003240C(o);
        }
        func_800326BC(o);
        if (g_stage.s != 12) {
            func_80028B18(
                (*(s8*)&o->unk14),
                (s16)(D_80101D18_ovl07[(*(u8*)&o->base.unk2) & 0x1F][0] +
                      o->ext.class5_0A.unk82),
                (s16)(D_80101D18_ovl07[(*(u8*)&o->base.unk2) & 0x1F][1] +
                      o->ext.class5_0A.unk84),
                D_80101D60_ovl07);
        } else {
            func_80028B18(
                (*(s8*)&o->unk14),
                (s16)(D_80101D18_ovl07[(*(u8*)&o->base.unk2) & 0x1F][0] +
                      o->ext.class5_0A.unk82),
                (s16)(D_80101D18_ovl07[(*(u8*)&o->base.unk2) & 0x1F][1] +
                      o->ext.class5_0A.unk84),
                D_80101D78_ovl07);
        }
        D_8009A244 = 1;
        o->ext.class5_0A.unk80 = 6;
        o->base.unk6++;
    } else if ((*(s8*)&o->base.unk6) == 1) {
        if (--o->ext.class5_0A.unk80 == -1) {
            o->unk68 = D_80101DA0_ovl07;
            o->unk54.p = D_80101D94_ovl07;
            ((volatile u8*)
                 o)[6]++; // !FAKE: volatile stops the dispatch hoisting the lbu
        }
    } else if ((*(s8*)&o->base.unk6) == 2) {
        func_80032F70(o);
        if (g_Player.unkF8 == 0) {
            func_8003240C(o);
        }
        if (o->base.unk2 & 0x80) {
            o->unk60 = 4;
            o->unk50 = D_80101D98_ovl07;
        }
        func_800326BC(o);
        o->unk66 = 0;
        if (g_stage.s != 12) {
            func_80028B18(
                (*(s8*)&o->unk14),
                (s16)(D_80101D3C_ovl07[(*(u8*)&o->base.unk2) & 0x1F][0] +
                      o->ext.class5_0A.unk82),
                (s16)(D_80101D3C_ovl07[(*(u8*)&o->base.unk2) & 0x1F][1] +
                      o->ext.class5_0A.unk84),
                D_80101D68_ovl07);
        } else {
            func_80028B18(
                (*(s8*)&o->unk14),
                (s16)(D_80101D3C_ovl07[(*(u8*)&o->base.unk2) & 0x1F][0] +
                      o->ext.class5_0A.unk82),
                (s16)(D_80101D3C_ovl07[(*(u8*)&o->base.unk2) & 0x1F][1] +
                      o->ext.class5_0A.unk84),
                D_80101D80_ovl07);
        }
        D_8009A244 = 1;
        o->base.unk6++;
    } else if ((*(s8*)&o->base.unk6) == 3) {
        if (o->base.unk2 & 0x80) {
            damage_player(o);
        }
    }
    animate_object(o);
}
