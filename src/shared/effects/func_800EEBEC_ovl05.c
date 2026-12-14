#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl05.h"

#define G D_1F80004C.bytes
extern s8 func_8002E024(ObjEEBEC*, u8*);

void func_800EEBEC_ovl05(ObjEEBEC* s) {
    u8 t = g_Player.bg_offset;

    s->unk30 = D_800F4DE8_ovl05;
    s->unk16 = 3;
    s->unk68 = D_800F4E38_ovl05;
    s->unk58 = D_800750C0;
    s->unk5C = 4;
    s->unk15 = 0;
    s->unk14 = t;
    s->unk50 = D_800F4E7C_ovl05[s->unk2];
    s->unk54 = D_800F4E3C_ovl05[s->unk2];
    s->unk61 = 0;
    s->unk60 = 3;
    G[0x84] = 0;
    G[0x85] = 0;
    if (s->unk2 >= 5) {
        s->unk2 = 0;
    }
    if (s->unk2 == 2) {
        s->unk15 = 0x40;
    } else {
        s->unk15 = 0;
    }
    G[0x86] = func_8002E024(s, &g_Player);
    set_animation(s, D_800F4EC0_ovl05[s->unk2][(s8)G[0x86]]);
    s->unk4 = 1;
    s->unk5 = 2;
    s->unk6 = 0;
}

extern void func_80054440(u8* a0, s32 a1);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_800EF390_ovl05(u8* a0);
extern s32 is_far_off_screen(u8* a0);
extern int despawn_placement_object();

void func_800EED34_ovl05(u8* obj) {
    signed char kind;

    animate_object(obj);
    if (func_80031DD0(obj) < 0) {
        func_80054440(obj, 0x12);
        goto die;
    }
    kind = *(signed char*)(obj + 2);
    if ((kind == 0 && (obj[0x70] & 7)) || (kind == 1 && (obj[0x70] & 0xE)) ||
        (kind == 2 && (obj[0x70] & 0xD)) || (kind == 3 && (obj[0x70] & 0xB))) {
    die:
        func_8004FD24(obj);
        func_8004D4F4(4, D_800F4EBC_ovl05, obj);
        obj[4] = 2;
        return;
    }
    if (g_Player.dark_hold_state == 0) {
        func_800EF390_ovl05(obj);
        D_800F4FD8_ovl05[*(signed char*)(obj + 5)](obj);
    }
    damage_player(obj);
    if (is_far_off_screen(obj) == 0) {
        is_on_screen(obj);
        return;
    }
    despawn_placement_object(obj);
}

#define G D_1F80004C.bytes
extern s8 func_8002E024();
extern void func_800EF078_ovl05();
extern void set_velocity_from_angle();

void func_800EEE84_ovl05(MainObj* s) {
    MainObj* p;

    if (((s8*)G)[0x84] != 0) {
        ((s8*)G)[0x84]--;
        return;
    }
    G[0x86] = func_8002E024(s, &g_Player);
    set_animation(s, D_800F4EC0_ovl05[s->base.unk2][(s8)G[0x86]]);
    G[0x86] = D_800F4F40_ovl05[s->base.unk2][(s8)G[0x86]];
    p = func_8002D1A4();
    if (p == 0) {
        return;
    }
    func_800EF078_ovl05(s);
    p->base.active = 0x41;
    p->base.id = 0;
    p->base.x_pos.val = s->base.x_pos.val;
    p->base.y_pos.val = s->base.y_pos.val;
    ((s16*)&p->base.x_pos.val)[1] += *(s16*)(G + 0x80);
    ((s16*)&p->base.y_pos.val)[1] += *(s16*)(G + 0x82);
    if (s->base.unk2 == 0) {
        ((s16*)&p->base.y_pos.val)[1] += 2;
    }
    if (s->base.unk2 == 3) {
        ((s16*)&p->base.y_pos.val)[1] -= 4;
    }
    p->base.unk2 = G[0x86];
    p->ext.main_0D.unk7C = s;
    p->ext.main_0D.unk84 = 0;
    set_velocity_from_angle(p, (s8)G[0x86] & 0xFE);
    G[0x84] = D_800F4FC4_ovl05[(s8)g_playthrough_state.u[0x44]];
    G[0x85] = D_800F4FC4_ovl05[(s8)g_playthrough_state.u[0x44]] >> 1;
    s->base.unk5 = 2;
    s->base.unk6 = 0;
}
