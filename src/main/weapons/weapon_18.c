#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/weapon.h"

extern void func_8004B49C(WeaponObj* obj, u8* g);
extern void func_8004B8E4(WeaponObj* obj, u8* g);

void func_8004B378(WeaponObj* obj) {
    PlayerObj* g = &g_Player;
    s32 hit;
    u8 t;

    hit = g->hp.s == 0;
    if ((s8)g->unkD3 != 0) {
        hit = 1;
    }
    if (g->unkCF != 0) {
        hit = 1;
    }
    t = obj->base.id;
    if ((*(s8*)&obj->base.id) != 0x2C && obj->ext.weapon_18.unk84 != g->unk17) {
        hit = 1;
    }
    if (obj->unk15 != g->facing && (u32)(t - 0x18) < 3) {
        hit = 1;
    }
    if ((s8)t == 0x2C && g->action != 0x3B) {
        hit = 1;
    }
    if (hit == 0) {
        if ((*(s8*)&obj->base.unk4) == 0) {
            goto first; // !FAKE: goto kept for the matching branch layout
        }
        animate_object(obj);
        if (obj->unk46 != 0) {
            goto second; // !FAKE: goto kept for the matching branch layout
        }
    }
    ZeroObjectState(obj);
    return;
first: // !FAKE: label kept for the matching branch layout
    func_8004B49C(obj, g);
second: // !FAKE: label kept for the matching branch layout
    func_8004B8E4(obj, g);
}

extern u8* find_free_visual_obj(void);
extern u8* func_8002CC08(s32 p, s32 backward);
extern void set_animation_frame(u8* a0, s32 a1, s32 a2);
extern void load_buffered_palette(s32 arg0, s32 arg1, s32 arg2);

void func_8004B49C(WeaponObj* obj, u8* g) {
    PlayerObj* b;
    u8* p;
    PlayerObj* q;
    s32 snd;
    s32 st;
    s32 id;
    u32 fc;
    s32 m;

    obj->base.on_screen = 1;
    if (D_80077498[(*(s8*)&obj->base.id) - 0x18][2] != 0 &&
        !((*(s8*)&obj->base.active) & 0x80) &&
        (b = &g_Player, b->parts & 0x8000)) {
        p = find_free_visual_obj();
        if (p != 0) {
            p[0] = 0x21;
            p[1] = 3;
            p[2] = 0x10;
            p[0x14] = g[0x14];
            *(u8**)(p + 0x3C) = D_1F80001C.bytes + D_1F80001C.s32s[11];
            *(u8**)(p + 0x30) = D_8007B3D8;
            *(s16*)(p + 0x40) = 0;
            *(s16*)(p + 0x42) = 0x7802;
            p[0x16] = 0;
            *(s32*)(p + 8) = *(s32*)(g + 8);
            *(s32*)(p + 0xC) = *(s32*)(g + 0xC);
            p[0x15] = g[0x15];
            p[0x5C] = g[0x17];
            p[0x5D] = obj->base.id;
        }
    }
    if (!((*(s8*)&obj->base.active) & 0x80)) {
        obj->unk40 = *(s16*)(g + 0x40);
        obj->unk3C = *(s32*)(g + 0x3C);
        *(s32*)&obj->unk30 = *(s32*)(g + 0x30);
        obj->unk42 = 0x7801;
        obj->unk16 = 2;
    }
    q = &g_Player;
    if ((s8)q->unkA6 != 0 && (*(s8*)&obj->base.id) != 0x2C &&
        !((*(s8*)&obj->base.active) & 0x80)) {
        p = func_8002CC08(0, 1);
        if (p != 0) {
            p[0] = 1;
            p[1] = 0x2B;
            p[2] = (*(u8*)&obj->base.unk2);
            p[0x14] = obj->unk14;
            *(s16*)(p + 0x40) = *(s16*)&obj->unk40;
            *(s32*)(p + 0x3C) = obj->unk3C;
            *(s32*)(p + 0x30) = *(s32*)&obj->unk30;
            *(s16*)(p + 0x42) = 0x7843;
            p[0x16] = 2;
            p[0x15] = obj->unk15;
            *(s32*)(p + 0x84) = obj->ext.weapon_18.unk84;
            p[0x99] = obj->base.id;
            p[4] = 0;
        }
    }
    if ((*(s8*)&obj->base.active) & 0x80) {
        s32 k = (*(s8*)&obj->base.id);
        snd = D_80077498[k - 0x18][0];
        if (k == 0x1C) {
            PlayerObj* h = &g_Player;
            set_animation_frame(obj, 0x74, (u8)h->unk45 & 0x1F);
            obj->unk44 = h->unk44;
        } else {
            set_animation(obj, snd);
        }
        if ((*(s8*)&obj->base.id) == 0x23) {
            obj->ext.weapon_18.unk8C = 0;
        }
        if ((u32)(obj->base.id - 0x26) < 4) {
            obj->unk42 = 0x7842;
        } else {
            obj->unk42 = 0x7843;
        }
        obj->base.unk4++;
        return;
    } else {
        if ((*(s8*)&obj->base.id) == 0x2C) {
            u8* r = obj->ext.weapon_18.unk7C;
            obj->unk40 = *(s16*)(r + 0x40);
            obj->unk3C = *(s32*)(r + 0x3C);
            *(s32*)&obj->unk30 = *(s32*)(r + 0x30);
        }
        if ((u32)(obj->base.id - 0x26) < 4) {
            obj->unk42 = 0x7800;
        }
        id = (*(s8*)&obj->base.id);
        snd = D_80077498[id - 0x18][0];
        st = D_80077498[id - 0x18][1];
        if (st == 3) {
            if (g_unlock_flags & 0x10) {
                st = 0x4E;
                if (*(s32*)(g + 0xFC) & 0x4000) {
                    st = 0x4D;
                }
            } else {
                fc = *(u32*)(g + 0xFC);
                if (fc & 0x10000) {
                    st = 0x4E;
                } else if (fc & 0x4000) {
                    st = 0x4D;
                }
            }
        }
        if ((*(s8*)&obj->base.id) == 0x1C) {
            set_animation_frame(obj, 0x74, g[0x45] & 0x1F);
            obj->unk44 = g[0x44];
        } else {
            set_animation(obj, snd);
        }
        if ((*(s8*)&obj->base.id) == 0x22) {
            obj->unk42 = 0x7802;
        } else {
            load_buffered_palette(st, 1, 1);
        }
        if ((*(s8*)&obj->base.id) == 0x23) {
            obj->ext.weapon_18.unk8C = 0;
            obj->ext.weapon_18.unk90 = 0;
        }
        if ((*(s8*)&obj->base.id) != 0x23) {
            obj->unk64 = (*(u8*)&obj->unk45);
        } else {
            obj->unk64 = 0;
        }
    }
    obj->base.unk4++;
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_8004B8E4(WeaponObj* obj, u8* src) {
    u8* p;
    u8 t;
    s32 v;

    if (*(s8*)&obj->base.id == 0x2C) {
        p = obj->ext.weapon_18.unk7C;
        obj->base.x_pos.val = *(s32*)(p + 0x8);
        obj->base.y_pos.val = *(s32*)(p + 0xC);
        obj->unk15 = p[0x15];
    } else {
        obj->base.x_pos.val = *(s32*)(src + 0x8);
        obj->base.y_pos.val = *(s32*)(src + 0xC);
        obj->unk15 = src[0x15];
    }
    if (obj->unk45 == 0) {
        *(s32*)&obj->unk50 = 0;
    } else {
        if ((*(s32*)(src + 0xFC) & 0x8000) && !(*(s8*)obj & 0x80)) {
            obj->unk50 = &D_80077380[obj->unk45];
        } else {
            obj->unk50 = &D_80077268[obj->unk45];
        }
    }
    t = obj->base.id;
    if ((u8)(t - 0x18) < 2 || (s8)t == 0x25 || (s8)t == 0x26 || (s8)t == 0x27 ||
        (s8)t == 0x28 || (s8)t == 0x29 || (s8)t == 0x2C) {
        v = (*(u8*)&obj->base.unk2) + 1;
        goto store; // !FAKE: goto kept for the matching branch layout
    }
    if ((s8)t == 0x23) {
        goto count; // !FAKE: goto kept for the matching branch layout
    }
    if ((s8)t == 0x1A || (s8)t == 0x20 || !(D_8009A420_as_s32 & 3)) {
        v = (*(u8*)&obj->unk45);
    store:
        obj->unk64 = v;
    }
    if (*(s8*)&obj->base.id == 0x23) {
    count:
        if (obj->ext.weapon_18.unk90 != 0) {
            obj->ext.weapon_18.unk90 = obj->ext.weapon_18.unk90 - 1;
            *(s32*)&obj->unk50 = 0;
        }
        if (obj->ext.weapon_18.unk98 != 0) {
            obj->ext.weapon_18.unk98 = 0;
            obj->ext.weapon_18.unk90 = 2;
            *(s32*)&obj->unk50 = 0;
            obj->ext.weapon_18.unk8C = obj->ext.weapon_18.unk8C + 1;
        }
        if (obj->ext.weapon_18.unk8C >= 4) {
            *(s32*)&obj->unk50 = 0;
        }
        if (g_Player.action_step == 2 && obj->unk17 != 0x79) {
            set_animation(obj, 0x79);
        }
    }
    func_8002D9EC(obj, 0x80, 0x80);
}
