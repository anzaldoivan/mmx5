#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/ovl06.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800EE828.c, AGPL-3.0 (THIRD_PARTY.md). */

void func_800EF074_ovl06(void* self) {
    s32 flag;
    s8 st;
    s32 t;
    // !FAKE: pins one to $2; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 one asm("$2");

    if (*(u8*)((u8*)self + 0x8D) == 0 && !(*(u8*)((u8*)self + 0x97) & 2) &&
        (*(u16*)((u8*)self + 0x8A) & 0x100)) {
        if (*(s8*)((u8*)self + 0x2) == 0) {
            one = 1;
            st = *(s8*)((u8*)self + 0x5);
            do {
                if (st == one) {
                    goto zero; // !FAKE: control flow kept from the mmx6 twin
                }
                if (st == 2) {
                    goto zero; // !FAKE: control flow kept from the mmx6 twin
                }
            } while (0);
            if (st == 5) {
                goto zero; // !FAKE: control flow kept from the mmx6 twin
            }
            flag = 1;
        } else {
            one = 1;
            st = *(s8*)((u8*)self + 0x5);
            flag = 1;
            if (st == 0) {
                goto done; // !FAKE: control flow kept from the mmx6 twin
            }
            do {
                if (st == one) {
                    goto zero; // !FAKE: control flow kept from the mmx6 twin
                }
                if (st == 2) {
                    goto zero; // !FAKE: control flow kept from the mmx6 twin
                }
                if (st == 5) {
                    goto zero; // !FAKE: control flow kept from the mmx6 twin
                }
                if (st == 4) {
                    goto zero; // !FAKE: control flow kept from the mmx6 twin
                }
            } while (0);
            if (st == 12) {
                do {
                zero:
                    flag = 0;
                } while (0);
            }
        }
    done:
        if (flag == 0) {
            if (*(s8*)((u8*)self + 0x67) == 0) {
                t = *(u8*)((u8*)self + 0x97);
                *(s8*)((u8*)self + 0x5) = 7;
                goto common; // !FAKE: control flow kept from the mmx6 twin
            }
            if (*(u8*)((u8*)self + 0x7D) == 0) {
                t = *(u8*)((u8*)self + 0x97);
                *(s8*)((u8*)self + 0x5) = 0xF;
            common:
                do {
                    *(s8*)((u8*)self + 0x6) = 0;
                } while (0);
                t |= 8;
                *(u8*)((u8*)self + 0x97) = t;
            }
        }
    }
}

extern s32 hitboxes_overlap(u8*, u8*);

void func_800EF170_ovl06(u8* obj) {
    PlayerObj* g;
    u8* h;

    if (((s8*)obj)[6] == 0) {
        obj[6] = 1;
        *(u8**)(obj + 0x68) = D_800FDE88_ovl06;
        obj[0x8C] = 0;
        set_animation(obj, 0x11);
        return;
    }
    if (!(obj[0xA8] & 8)) {
        obj[5] = 0xC;
        obj[6] = 0;
        return;
    }
    g = &g_Player;
    if (g->unkD0 != 0) {
        return;
    }
    h = g_playthrough_state.u;
    if (((s8*)h)[0xF] != 0) {
        return;
    }
    if (g->character != 0 && g->attacking != 0) {
        return;
    }
    if ((s8)g->no_damage != 0 || (s8)g->unkF3 != 0) {
        return;
    }
    if (*(u16*)(obj + 0x96) & 0x8200) {
        return;
    }
    if (hitboxes_overlap(g, obj) == 0) {
        return;
    }
    if (((s8*)h)[0xF] != 0 || g->hp.s <= 0 || (s8)g->unkA4 != 0 ||
        g->unk79 != 0) {
        return;
    }
    obj[5] = 0xA;
    obj[6] = 0;
    set_animation(obj, 0x12);
    obj[0x97] |= 0x40;
    g->ride_state = (obj == D_800D1DC0.u) ? 1 : 2;
}

extern u8* find_free_visual_obj(void);

void func_800EF2FC_ovl06(u8* obj) {
    VisualObj* p;

    if (((s8*)obj)[6] == 0) {
        obj[6] = 1;
        obj[0x94] = 0;
        *(s16*)(obj + 0xA6) = 0;
        *(u8**)(obj + 0x68) = D_800FDE84_ovl06;
        set_animation(obj, 0x12);
        if (obj[0x8D] == 0) {
            g_Player.unkD8 = 0x39;
            g_Player.action_step = 0;
        }
        play_sound(5, 0xF, 0);
    }
    if (((s8*)obj)[0x46] == 0) {
        if (obj[0x8C] == 0) {
            obj[0x61] = 0;
        }
        obj[5] = 1;
        obj[0x94] = 0;
        *(s16*)(obj + 0xA6) = 0;
        obj[6] = 0;
        *(u8**)(obj + 0x54) = D_800FDE8C_ovl06;
        return;
    }
    if (obj[0x45] & 1) {
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = obj[0];
            p->base.id = 0xC;
            p->base.unk2 = 7;
            p->base.x_pos.val = *(s32*)(obj + 8);
            p->base.y_pos.val = *(s32*)(obj + 0xC);
            p->ext.visual_ovl06_2.unk30 = *(s32*)(obj + 0x30);
            p->ext.visual_ovl06_2.unk40 = *(u16*)(obj + 0x40);
            p->ext.visual_ovl06_2.unk3C = *(s32*)(obj + 0x3C);
            p->ext.visual_ovl06_2.unk42 = *(u16*)(obj + 0x42) & 0x7FFF;
            p->ext.visual_ovl06_2.unk16 = obj[0x16];
            p->ext.visual_ovl06_2.unk15 = obj[0x15];
            p->ext.visual_ovl06_2.unk50 = obj;
        }
        obj[0x45] = 0;
        return;
    }
    animate_object(obj);
}

void func_800EF470_ovl06(u8* obj) {
    s32 press;
    s32 hit;
    s32 moved;

    if (((s8*)obj)[6] == 0) {
        obj[6] = 1;
        *(s16*)(obj + 0x98) = 0x160;
        set_animation(obj, 0);
        if (obj[0x8D] == 0) {
            g_Player.unkD8 = 0x29;
            g_Player.action_step = 0;
        }
        obj[0x87] = 0;
    }
    if (obj[0x94] == 2) {
        obj[5] = 0xD;
        obj[6] = 0;
        return;
    }
    if ((*(u16*)(obj + 0x88) & 7) == 4) {
        if (!(*(u16*)(obj + 0x8A) & 0x80)) {
            goto zero; // !FAKE: goto kept for the matching branch layout
        }
        hit = 1;
    } else if (g_Player.hp.s == -0x80) {
        hit = 1;
    } else {
    zero:
        hit = 0;
    }
    if (hit) {
        obj[5] = 0xB;
        obj[6] = 0;
        return;
    }
    if (!(obj[0xA8] & 8)) {
        obj[5] = 0xC;
        obj[6] = 0;
        return;
    }
    if (!(obj[0x97] & 2)) {
        if (*(u16*)(obj + 0x88) & 2) {
            obj[0x15] = 0;
            moved = 1;
        } else if (*(u16*)(obj + 0x88) & 1) {
            obj[0x15] = 0x40;
            moved = 1;
        } else {
            moved = 0;
        }
        if (moved) {
            obj[5] = 2;
            obj[6] = 0;
        } else if (*(u16*)(obj + 0x8A) & 0x80) {
            obj[5] = 4;
            obj[6] = 0;
        } else {
            if (*(u16*)(obj + 0x8A) & 0x30) {
                press = 1;
                if (((s8*)obj)[2] != 0) {
                    press = obj[0x7E] == 0;
                }
            } else {
                press = 0;
            }
            if (press) {
                obj[5] = 3;
                obj[6] = 0;
            }
        }
        animate_object(obj);
        return;
    }
    animate_object(obj);
}

void func_800EF60C_ovl06(u8* obj) {
    s32 press;
    s32 hit;
    s32 moved;

    if (((s8*)obj)[6] == 0) {
        obj[6] = 1;
        *(s16*)(obj + 0x98) = 0x160;
        set_animation(obj, 1);
        if (obj[0x8D] == 0) {
            g_Player.unkD8 = 0x2A;
            g_Player.action_step = 0;
        }
        obj[0x87] = 0;
    }
    if (obj[0x94] == 2) {
        obj[5] = 0xD;
        obj[6] = 0;
        return;
    }
    if ((*(u16*)(obj + 0x88) & 7) == 4) {
        if (!(*(u16*)(obj + 0x8A) & 0x80)) {
            goto zero; // !FAKE: goto kept for the matching branch layout
        }
        hit = 1;
    } else if (g_Player.hp.s == -0x80) {
        hit = 1;
    } else {
    zero:
        hit = 0;
    }
    if (hit) {
        obj[5] = 0xB;
        obj[6] = 0;
        return;
    }
    if (!(obj[0xA8] & 8)) {
        obj[5] = 0xC;
        obj[6] = 0;
        return;
    }
    if (!(obj[0x97] & 2)) {
        if (*(u16*)(obj + 0x88) & 2) {
            obj[0x15] = 0;
            moved = 1;
        } else if (*(u16*)(obj + 0x88) & 1) {
            obj[0x15] = 0x40;
            moved = 1;
        } else {
            moved = 0;
        }
        if (!moved) {
            obj[5] = 1;
            obj[6] = 0;
            return;
        }
        if (*(u16*)(obj + 0x8A) & 0x80) {
            obj[5] = 4;
            obj[6] = 0;
            return;
        }
        if (*(u16*)(obj + 0x8A) & 0x30) {
            press = 1;
            if (((s8*)obj)[2] != 0) {
                press = obj[0x7E] == 0;
            }
        } else {
            press = 0;
        }
        if (press) {
            obj[5] = 3;
            obj[6] = 0;
            return;
        }
        if (obj[0x15]) {
            *(s32*)(obj + 0x20) = 0x16000;
        } else {
            *(s32*)(obj + 0x20) = -0x16000;
        }
        *(s32*)(obj + 8) += *(s32*)(obj + 0x20);
    }
    animate_object(obj);
    if (((s8*)obj)[0x45] != 0) {
        play_sound(5, 0xC, 0);
        obj[0x45] = 0;
    }
}

extern u8* func_8002D078();

void func_800EF7E8_ovl06(u8* obj) {
    u8* q;
    u8* p;
    s32 v;
    s32 hit;

    if (((s8*)obj)[6] == 0) {
        obj[6] = 1;
        if (obj[0x87] == 1) {
            q = func_8002D078();
            if (q != 0) {
                q[0] = 0x41;
                q[1] = 0x3E;
                q[2] = 2;
                *(u16*)(q + 0xA) = *(u16*)(obj + 0xA);
                *(u16*)(q + 0xE) = *(u16*)(obj + 0xE);
                *(s32*)(q + 0x30) = *(s32*)(obj + 0x30);
                *(u16*)(q + 0x40) = *(u16*)(obj + 0x40);
                *(s32*)(q + 0x3C) = *(s32*)(obj + 0x3C);
                *(u16*)(q + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
                q[0x16] = obj[0x16];
                *(u8**)(q + 0x7C) = obj;
                q[0x15] = obj[0x15];
            }
            set_animation(obj, 10);
            if (obj[0x8D] == 0) {
                g_Player.unkD8 = 0x32;
                g_Player.action_step = 0;
            }
            play_sound(5, 0x10, 0);
        } else {
            p = func_8002D078();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0x3D;
                p[2] = 0;
                *(u16*)(p + 0xA) = *(u16*)(obj + 0xA);
                *(u16*)(p + 0xE) = *(u16*)(obj + 0xE);
                *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
                *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
                *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
                *(u16*)(p + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
                p[0x16] = obj[0x16];
                *(u8**)(p + 0x7C) = obj;
                p[0x15] = obj[0x15];
            }
            set_animation(obj, 8);
            if (obj[0x8D] == 0) {
                g_Player.unkD8 = 0x31;
                g_Player.action_step = 0;
            }
            play_sound(5, 0xB, 0);
        }
        obj[0x81] = 0;
    }
    if (((s8*)obj)[0x46] == 0) {
        v = obj[0x81];
        if (v != 0) {
            v = 3;
        } else {
            v = 1;
            obj[0x87] = 0;
            obj[0x81] = 0;
        }
        obj[5] = v;
        obj[6] = 0;
        return;
    }
    if (obj[0x45] & 1) {
        hit = 0;
        if (*(u16*)(obj + 0x8A) & 0x30) {
            hit = 1;
            if (((s8*)obj)[2] != 0) {
                hit = obj[0x7E] == 0;
            }
        }
        if (hit && obj[0x81] == 0 && obj[0x87] < 2) {
            obj[0x87]++;
            obj[0x81] = 1;
        }
    }
    animate_object(obj);
}

extern u8* find_free_visual_obj(void);

void func_800EFA80_ovl06(u8* obj) {
    VisualObj* p;
    s32 press;
    s32 hit;
    s32 moved;
    s32 v;

    if (((s8*)obj)[6] == 0) {
        *(s32*)(obj + 0x24) = 0x58000;
        obj[6] = 1;
        *(s32*)(obj + 0x2C) = 0x4200;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        obj[0x67] = 1;
        if (((s8*)obj)[2] == 0) {
            p = find_free_visual_obj();
            if (p != 0) {
                p->base.active = obj[0];
                p->base.id = 0xC;
                p->base.unk2 = 6;
                p->base.x_pos.val = *(s32*)(obj + 8);
                p->base.y_pos.val = *(s32*)(obj + 0xC);
                p->ext.visual_ovl06_2.unk30 = *(s32*)(obj + 0x30);
                p->ext.visual_ovl06_2.unk40 = *(u16*)(obj + 0x40);
                p->ext.visual_ovl06_2.unk3C = *(s32*)(obj + 0x3C);
                p->ext.visual_ovl06_2.unk42 = *(u16*)(obj + 0x42) & 0x7FFF;
                p->ext.visual_ovl06_2.unk16 = obj[0x16];
                p->ext.visual_ovl06_2.unk15 = obj[0x15];
                p->ext.visual_ovl06_2.unk50 = obj;
            }
        }
        set_animation(obj, 2);
        if (obj[0x8D] == 0) {
            g_Player.unkD8 = 0x2B;
            g_Player.action_step = 0;
        }
        obj[0x87] = 0;
        if (((s8*)obj)[2] == 0) {
            play_sound(5, 0xF, 0);
        } else {
            play_sound(5, 3, 0);
        }
    }
    if (*(u16*)(obj + 0x8A) & 0x30) {
        press = 1;
        if (((s8*)obj)[2] != 0) {
            press = obj[0x7E] == 0;
        }
    } else {
        press = 0;
    }
    if (press) {
        obj[5] = 6;
        obj[6] = 0;
        return;
    }
    if ((*(u16*)(obj + 0x88) & 7) == 4) {
        if (!(*(u16*)(obj + 0x8A) & 0x80)) {
            goto zero; // !FAKE: goto kept for the matching branch layout
        }
        hit = 1;
    } else if (g_Player.hp.s == -0x80) {
        hit = 1;
    } else {
    zero:
        hit = 0;
    }
    if (hit) {
        obj[5] = 0xB;
        obj[6] = 0;
        return;
    }
    if (!(obj[0x97] & 2)) {
        *(s32*)(obj + 0x20) = 0;
        if (*(u16*)(obj + 0x88) & 2) {
            obj[0x15] = 0;
            moved = 1;
        } else if (*(u16*)(obj + 0x88) & 1) {
            obj[0x15] = 0x40;
            moved = 1;
        } else {
            moved = 0;
        }
        if (moved) {
            v = *(s16*)(obj + 0x98) << 8;
            if (obj[0x15] == 0) {
                v = -v;
            }
            *(s32*)(obj + 0x20) = v;
        }
        if (!(obj[0xA8] & 4) && *(s32*)(obj + 0x24) >= 0 &&
            (*(u16*)(obj + 0x88) & 0x80)) {
            apply_object_motion(obj);
            return;
        }
        obj[5] = 0xC;
        obj[6] = 0;
    }
}

extern void stop_sound(u8, u8);

void func_800EFD10_ovl06(u8* obj) {
    s32 hit;
    s32 press;
    s32 moved;

    if (((s8*)obj)[6] == 0) {
        obj[6] = 1;
        *(s16*)(obj + 0x98) = 0x160;
        obj[0x67] = 0;
        obj[0x7D] = 0;
        set_animation(obj, 4);
        if (obj[0x8D] == 0) {
            g_Player.unkD8 = 0x2D;
            g_Player.action_step = 0;
        }
        obj[0xA8] |= 8;
        if (((s8*)obj)[2] == 0) {
            play_sound(5, 0xD, 0);
        } else {
            play_sound(5, 0, 0);
            stop_sound(5, 5);
            play_sound(5, 0, 0);
        }
    }

    if ((*(u16*)(obj + 0x88) & 7) == 4) {
        if (!(*(u16*)(obj + 0x8A) & 0x80)) {
            goto zero; // !FAKE: goto kept for the matching branch layout
        }
        hit = 1;
    } else if (g_Player.hp.s == -0x80) {
        hit = 1;
    } else {
    zero:
        hit = 0;
    }
    if (hit) {
        obj[5] = 0xB;
        obj[6] = 0;
        return;
    }
    if (((s8*)obj)[0x46] == 0) {
        obj[5] = 1;
        obj[6] = 0;
        return;
    }
    if (!(obj[0x97] & 2)) {
        if (!(obj[0xA8] & 8)) {
            obj[5] = 0xC;
            obj[6] = 0;
        } else {
            press = 0;
            if (*(u16*)(obj + 0x8A) & 0x30) {
                press = 1;
                if (((s8*)obj)[2] != 0) {
                    press = obj[0x7E] == 0;
                }
            }
            if (press) {
                obj[5] = 3;
                obj[6] = 0;
            } else {
                if (*(u16*)(obj + 0x88) & 2) {
                    obj[0x15] = 0;
                    moved = 1;
                } else if (*(u16*)(obj + 0x88) & 1) {
                    obj[0x15] = 0x40;
                    moved = 1;
                } else {
                    moved = 0;
                }
                if (moved) {
                    if (obj[0x15]) {
                        *(s32*)(obj + 0x20) = 0x16000;
                    } else {
                        *(s32*)(obj + 0x20) = -0x16000;
                    }
                    *(s32*)(obj + 8) += *(s32*)(obj + 0x20);
                }
            }
        }
        animate_object(obj);
        return;
    }
    animate_object(obj);
}

extern u8* func_8002D078();

void func_800EFF34_ovl06(u8* arg0) {
    s32 v;
    u16 f;
    u8 c;
    u8* o;
    PlayerObj* g;

    if (*(s8*)(arg0 + 6) == 0) {
        arg0[6] = 1;
        o = func_8002D078();
        if (o != 0) {
            o[0] = 0x41;
            o[1] = 0x3E;
            o[2] = 3;
            *(u16*)(o + 0xA) = *(u16*)(arg0 + 0xA);
            *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
            *(s32*)(o + 0x30) = *(s32*)(arg0 + 0x30);
            *(u16*)(o + 0x40) = *(u16*)(arg0 + 0x40);
            *(s32*)(o + 0x3C) = *(s32*)(arg0 + 0x3C);
            *(u16*)(o + 0x42) = *(u16*)(arg0 + 0x42) & 0x7FFF;
            o[0x16] = arg0[0x16];
            *(u8**)(o + 0x7C) = arg0;
            o[0x15] = arg0[0x15];
        }
        set_animation(arg0, 0xB);
        if (arg0[0x8D] == 0) {
            g = &g_Player;
            g->unkD8 = 0x33;
            g->action_step = 0;
        }
        play_sound(5, 0x10, 0);
    }
    if (arg0[0xA8] & 8) {
        arg0[5] = 5;
        arg0[6] = 0;
        return;
    }
    if (!(arg0[0x97] & 2)) {
        f = *(u16*)(arg0 + 0x88);
        *(s32*)(arg0 + 0x20) = 0;
        *(s32*)(arg0 + 0x28) = 0;
        if (f & 3) {
            v = *(s16*)(arg0 + 0x98) << 8;
            if (!(f & 1)) {
                v = -v;
            }
            *(s32*)(arg0 + 0x20) = v;
        }
        if (*(s32*)(arg0 + 0x24) >= 0 &&
            ((arg0[0xA8] & 4) || !(*(u16*)(arg0 + 0x88) & 0x80))) {
            *(s32*)(arg0 + 0x24) = 0;
        }
        if (*(s8*)(arg0 + 0x46) == 0) {
            c = 4;
            if (*(s32*)(arg0 + 0x24) < 0) {
                c = 0xC;
            }
            arg0[5] = c;
        } else {
            if (*(s32*)(arg0 + 0x24) < -0x5E000) {
                *(s32*)(arg0 + 0x24) = -0x5E000;
            }
            apply_object_motion(arg0);
        }
        animate_object(arg0);
        return;
    }
    animate_object(arg0);
}

extern u8* find_free_visual_obj(void);

void func_800F012C_ovl06(u8* obj) {
    u16 x;
    u16 f;
    s32 hit;
    s32 t;
    s32 m;
    s32 c;
    u8 a8;
    VisualObj* p;

    if (!(*(s32*)D_8009A420 & 3) && (random_byte() & 1)) {
        random_byte();
    }
    if (*(s8*)(obj + 6) == 0) {
        obj[6] = 1;
        *(s16*)(obj + 0x98) = 0x420;
        if (obj[0x15] != 0) {
            *(s32*)(obj + 0x20) = 0x42000;
        } else {
            *(s32*)(obj + 0x20) = -0x42000;
        }
        obj[0x90] = 0x1E;
        set_animation(obj, 5);
        if (obj[0x8D] == 0) {
            g_Player.unkD8 = 0x2F;
            g_Player.action_step = 0;
        }
        if (*(s8*)(obj + 2) == 0) {
            play_sound(5, 0xE, 0);
            p = find_free_visual_obj();
            if (p != 0) {
                p->base.active = obj[0];
                p->base.id = 0xC;
                p->base.unk2 = 5;
                p->base.x_pos.val = *(s32*)(obj + 8);
                p->base.y_pos.val = *(s32*)(obj + 0xC);
                p->ext.visual_ovl06_2.unk30 = *(s32*)(obj + 0x30);
                p->ext.visual_ovl06_2.unk40 = *(u16*)(obj + 0x40);
                p->ext.visual_ovl06_2.unk3C = *(s32*)(obj + 0x3C);
                p->ext.visual_ovl06_2.unk42 = *(u16*)(obj + 0x42) & 0x7FFF;
                p->ext.visual_ovl06_2.unk16 = obj[0x16];
                p->ext.visual_ovl06_2.unk15 = obj[0x15];
                p->ext.visual_ovl06_2.unk50 = obj;
            }
        } else {
            play_sound(5, 2, 0);
        }
    }
    if ((*(u16*)(obj + 0x88) & 7) == 4) {
        hit = 1;
        if (!(*(u16*)(obj + 0x8A) & 0x80)) {
            goto zero; // !FAKE: goto kept for the matching branch layout
        }
    } else {
        hit = 1;
        if (g_Player.hp.s != -0x80) {
        zero: // !FAKE: goto kept for the matching branch layout
            hit = 0;
        }
    }
    if (hit != 0) {
        goto hitarm; // !FAKE: goto kept for the matching branch layout
    }
    if (!(obj[0x97] & 2)) {
        f = *(u16*)(obj + 0x8A);
        if (f & 0x80) {
            obj[5] = 4;
            obj[6] = 0;
        } else {
            if (f & 0x30) {
                t = 1;
                if (*(s8*)(obj + 2) != 0) {
                    t = obj[0x7E] == 0;
                }
            } else {
                t = 0;
            }
            if (t != 0) {
                obj[5] = 9;
                obj[6] = 0;
            } else {
                a8 = obj[0xA8];
                if (!(a8 & 8)) {
                    obj[5] = 0xC;
                    obj[6] = 0;
                } else {
                    if (a8 & 3) {
                        obj[5] = 8;
                        obj[6] = 0;
                        return;
                    }
                    if (!(obj[0x97] & 8)) {
                        m = 2;
                        if (obj[0x15] != 0) {
                            m = 1;
                        }
                        x = *(u16*)(obj + 0x88) & m;
                    } else {
                        m = 2;
                        if (obj[0x15] != 0) {
                            m = 1;
                        }
                        x = *(u16*)(obj + 0x88) & m;
                        if (x == 0) {
                            x = *(u16*)(obj + 0x88) & 0x100;
                        }
                    }
                    if (x == 0) {
                        obj[5] = 8;
                        obj[6] = 0;
                        return;
                    }
                    *(s32*)(obj + 8) += *(s32*)(obj + 0x20);
                    c = obj[0x90];
                    obj[0x90] = c - 1;
                    if ((s8)c < 0) {
                        obj[5] = 8;
                        obj[6] = 0;
                        return;
                    hitarm: // !FAKE: goto kept for the matching branch layout
                        obj[5] = 0xB;
                        obj[6] = 0;
                        return;
                    }
                }
            }
        }
        animate_object(obj);
        return;
    }
    animate_object(obj);
}

void func_800F0414_ovl06(u8* obj) {
    s32 press;
    s32 hit;

    if (((s8*)obj)[6] == 0) {
        obj[6] = 1;
        *(s16*)(obj + 0x98) = 0x160;
        set_animation(obj, 7);
        if (obj[0x8D] == 0) {
            g_Player.unkD8 = 0x30;
            g_Player.action_step = 0;
        }
    }
    if ((*(u16*)(obj + 0x88) & 7) == 4) {
        if (!(*(u16*)(obj + 0x8A) & 0x80)) {
            goto zero; // !FAKE: goto kept for the matching branch layout
        }
        hit = 1;
    } else if (g_Player.hp.s == -0x80) {
        hit = 1;
    } else {
    zero:
        hit = 0;
    }
    if (hit) {
        obj[5] = 0xB;
        obj[6] = 0;
        return;
    }
    if (!(obj[0x97] & 2)) {
        if (((s8*)obj)[0x46] == 0) {
            obj[5] = 1;
            obj[6] = 0;
        } else if (*(u16*)(obj + 0x8A) & 0x80) {
            obj[5] = 4;
            obj[6] = 0;
        } else {
            if (*(u16*)(obj + 0x8A) & 0x30) {
                press = 1;
                if (((s8*)obj)[2] != 0) {
                    press = obj[0x7E] == 0;
                }
            } else {
                press = 0;
            }
            if (press || (*(u16*)(obj + 0x88) & 3)) {
                obj[5] = 3;
                obj[6] = 0;
            }
        }
        animate_object(obj);
        return;
    }
    animate_object(obj);
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern u8* func_8002D078();

void func_800F0568_ovl06(u8* obj) {
    u8* child;
    PlayerObj* g;
    u8 st;
    s32 t;
    u8 f;
    u16 h;
    u16 v;
    s32 mask;
    s32 m1;
    s8 s6;

    if (!(D_8009A420_as_s32 & 3) && (random_byte() & 1)) {
        random_byte();
    }
    s6 = *(s8*)(obj + 6);
    if (s6 == 0) {
        obj[6] = s6 + 1;
        child = func_8002D078();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x3E;
            child[2] = 1;
            *(u16*)(child + 0xA) = *(u16*)(obj + 0xA);
            *(u16*)(child + 0xE) = *(u16*)(obj + 0xE);
            *(s32*)(child + 0x30) = *(s32*)(obj + 0x30);
            *(u16*)(child + 0x40) = *(u16*)(obj + 0x40);
            *(s32*)(child + 0x3C) = *(s32*)(obj + 0x3C);
            *(u16*)(child + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
            child[0x16] = obj[0x16];
            *(u8**)(child + 0x7C) = obj;
            child[0x15] = obj[0x15];
        }
        set_animation(obj, 9);
        if (obj[0x8D] == 0) {
            g = &g_Player;
            g->unkD8 = 0x37;
            g->action_step = 0;
        }
        play_sound(5, 0xB, 0);
    }
    st = obj[0xA8];
    t = obj[0x90] - 1;
    obj[0x90] = t;
    if (!(st & 8)) {
        obj[5] = 0xC;
        obj[6] = 0;
        return;
    }
    f = obj[0x97];
    if (!(f & 2)) {
        if ((st & 3) || (obj[0x45] & 1)) {
            if ((s8)t < 0) {
                obj[5] = 8;
                obj[6] = 0;
            } else {
                goto add; // !FAKE: goto kept for the matching branch layout
            }
        } else {
            if (!(f & 8)) {
                m1 = 2;
                if (obj[0x15] != 0) {
                    m1 = 1;
                }
                v = *(u16*)(obj + 0x88) & m1;
            } else {
                mask = 2;
                if (obj[0x15] != 0) {
                    mask = 1;
                }
                h = *(u16*)(obj + 0x88);
                if (h & mask) {
                    goto add; // !FAKE: goto kept for the matching branch layout
                }
                v = h & 0x100;
            }
            if (v != 0) {
            add:
                *(s32*)(obj + 8) += *(s32*)(obj + 0x20);
            }
        }
        animate_object(obj);
        return;
    }
    animate_object(obj);
}
#undef D_8009A420_as_s32

extern void stop_sound(u8, u8);
extern void func_8003CD08(u8* obj);

void func_800F0784_ovl06(u8* obj) {
    u8 f;

    if (((s8*)obj)[6] == 0) {
        obj[6] = 1;
        obj[0x61] = 1;
        *(u8**)(obj + 0x68) = D_800FDE88_ovl06;
        obj[0x8C] = 0;
        obj[0x94] = 0;
        *(s16*)(obj + 0xA6) = 0;
        stop_sound(5, 8);
        if (!(obj[0x97] & 2)) {
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x28) = 0;
            *(s32*)(obj + 0x24) = 0x20000;
            *(s32*)(obj + 0x2C) = 0x4000;
        }
        f = obj[0x97];
        if (f & 0x40) {
            if (!(f & 2)) {
                *(s32*)(obj + 0x24) = 0;
                *(s32*)(obj + 0x2C) = 0;
            }
            g_Player.ride_state = 0;
            obj[0x97] ^= 0x40;
            func_8003CD08(&g_Player);
        }
        if (!(obj[0xA8] & 8)) {
            obj[5] = 0xC;
            obj[6] = 0;
        } else {
            set_animation(obj, 0x13);
        }
        *(u16*)(obj + 0x42) &= 0x7FFF;
    }
    if (obj[0xA8] & 8) {
        *(s32*)(obj + 0x24) = 0;
    }
    if (((s8*)obj)[0x46] == 0) {
        obj[6] = 0;
        obj[5] = 0;
        stop_sound(5, 8);
        obj[0x8C] = 0;
        obj[0x94] = 0;
        *(s16*)(obj + 0xA6) = 0;
    }
    if (!(obj[0x97] & 2)) {
        apply_object_motion(obj);
    }
    animate_object(obj);
}

static inline s32 func_800F08EC_ovl06_hit(u8* obj) {
    if ((*(u16*)(obj + 0x88) & 7) == 4) {
        if (*(u16*)(obj + 0x8A) & 0x80) {
            return 1;
        }
    } else {
        if (g_Player.hp.s == -0x80) {
            return 1;
        }
    }
    return 0;
}

void func_800F08EC_ovl06(u8* obj) {
    u8 flags;
    u8 t;
    s32 x;
    u16 t2;
    s32 hit;
    s32 press;
    s32 dir;
    s32 vx;
    u16 pad;
    u16 sides;

    if (*(s8*)(obj + 6) == 0) {
        *(s8*)(obj + 6) = 1;
        *(s32*)(obj + 0x2C) = 0x4200;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0;
        obj[0x96] = 0x28;
        obj[0x67] = 1;
        if (obj[0x97] & 0x40) {
            if (obj[0x8D] == 0) {
                g_Player.unkD8 = 0x2C;
                g_Player.action_step = 0;
            }
        }
        set_animation(obj, 3);
    }
    t = obj[0x97];
    x = t & 0x40;
    flags = t;
    if (x) {
        hit = func_800F08EC_ovl06_hit(obj);
        if (hit) {
            obj[5] = 0xB;
            *(s8*)(obj + 6) = 0;
            return;
        }
    }
    t = 0; // !FAKE: dead reset ends the cse copy equivalence so flags keeps its own register (C0070)
    if (obj[0xA8] & 8) {
        if (flags & 0x40) {
            obj[5] = 5;
        } else {
            obj[0x67] = 0;
            obj[5] = 0xB;
        }
        *(s8*)(obj + 6) = 0;
        return;
    }
    if (flags & 2) {
        return;
    }
    if (flags & 0x40) {
        t2 = *(u16*)(obj + 0x8A);
        x = t2 & 0x30;
        pad = t2;
        if (x) {
            press = 1;
            if (*(s8*)(obj + 2) != 0) {
                press = obj[0x7E] == 0;
            }
        } else {
            press = 0;
        }
        t2 =
            0; // !FAKE: dead reset ends the cse copy equivalence so pad keeps its own register (C0070)
        if (press) {
            obj[5] = 6;
            *(s8*)(obj + 6) = 0;
            return;
        }
        if (*(s8*)(obj + 2) != 0 && obj[0x7D] == 0 && (pad & 0x80)) {
            obj[5] = 0xE;
            *(s8*)(obj + 6) = 0;
            return;
        }
        sides = *(u16*)(obj + 0x88);
        *(s32*)(obj + 0x20) = 0;
        if (sides & 2) {
            obj[0x15] = 0;
            dir = 1;
        } else if (sides & 1) {
            obj[0x15] = 0x40;
            dir = 1;
        } else {
            dir = 0;
        }
        if (dir) {
            vx = *(s16*)(obj + 0x98) << 8;
            if (obj[0x15] == 0) {
                vx = -vx;
            }
            *(s32*)(obj + 0x20) = vx;
        }
        if (*(s32*)(obj + 0x24) < -0x5E000) {
            *(s32*)(obj + 0x24) = -0x5E000;
        }
        apply_object_motion(obj);
    } else {
        apply_object_motion(obj);
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

static inline s32 func_800F0B1C_ovl06_test(u8* obj) {
    if ((*(u16*)(obj + 0x88) & 7) == 4) {
        if (*(u16*)(obj + 0x8A) & 0x80) {
            return 1;
        }
    } else if (g_Player.hp.s == -0x80) {
        return 1;
    }
    return 0;
}

void func_800F0B1C_ovl06(u8* obj) {
    s32 flag;
    s32 mask;

    if (!(D_8009A420_as_s32 & 3) && (random_byte() & 1)) {
        random_byte();
    }
    flag = func_800F0B1C_ovl06_test(obj);
    if (flag) {
        obj[5] = 0xB;
        obj[6] = 0;
        return;
    }
    if (!(obj[0x97] & 2)) {
        mask = 1;
        if (!(obj[0xA8] & 8)) {
            obj[5] = 0xC;
            obj[6] = 0;
        } else {
            *(s32*)(obj + 8) += *(s32*)(obj + 0x20);
            if (obj[0x15] != 0) {
                mask = 2;
            }
            if ((*(u16*)(obj + 0x88) & mask) || --*(s8*)(obj + 0x90) == 0) {
                obj[6] = 3;
                set_animation(obj, 0x10);
                if (obj[0x8D] == 0) {
                    g_Player.unkD8 = 0x29;
                    g_Player.action_step = 0;
                }
            }
        }
        animate_object(obj);
    } else {
        animate_object(obj);
    }
}
#undef D_8009A420_as_s32

extern u8* func_8002D078();

void func_800F0C8C_ovl06(u8* obj) {
    u8* p;
    u8* q;
    s32 flag;
    u16 f;

    p = obj;
    if ((*(u16*)(p + 0x88) & 7) == 4) {
        flag = 1;
        if (!(*(u16*)(p + 0x8A) & 0x80)) {
            goto clear; // !FAKE: goto kept for the matching branch layout
        }
    } else {
        flag = 1;
        if (g_Player.hp.s != -0x80) {
        clear:
            flag = 0;
        }
    }
    if (flag != 0) {
        p[5] = 0xB;
        p[6] = 0;
        return;
    }
    if (!(p[0x97] & 2)) {
        if (!(p[0xA8] & 8)) {
            p[5] = 0xC;
            p[6] = 0;
        } else {
            f = *(u16*)(p + 0x88);
            if (f & 2) {
                p[0x15] = 0;
            } else if (f & 1) {
                p[0x15] = 0x40;
            }
            if (!(p[0x97] & 0x10) && p[0x94] == 0) {
                p[6] = 2;
                *(s16*)(p + 0x98) = 0x420;
                if (p[0x15] == 0) {
                    *(s32*)(p + 0x20) = 0xFFFBE000;
                } else {
                    *(s32*)(p + 0x20) = 0x42000;
                }
                p[0x90] = 0x1E;
                q = func_8002D078();
                if (q != 0) {
                    q[0] = 0x41;
                    q[1] = 0x3E;
                    q[2] = 4;
                    *(u16*)(q + 0xA) = *(u16*)(p + 0xA);
                    *(u16*)(q + 0xE) = *(u16*)(p + 0xE);
                    *(s32*)(q + 0x30) = *(s32*)(p + 0x30);
                    *(u16*)(q + 0x40) = *(u16*)(p + 0x40);
                    *(s32*)(q + 0x3C) = *(s32*)(p + 0x3C);
                    *(u16*)(q + 0x42) = *(u16*)(p + 0x42) & 0x7FFF;
                    q[0x16] = p[0x16];
                    *(u8**)(q + 0x7C) = p;
                    q[0x15] = p[0x15];
                }
                set_animation(p, 0xF);
                if (p[0x8D] == 0) {
                    g_Player.unkD8 = 0x36;
                    g_Player.action_step = 0;
                }
                if (*(s8*)(p + 2) == 0) {
                    play_sound(5, 0x10, 0);
                } else {
                    play_sound(5, 6, 0);
                }
            }
        }
        animate_object(p);
        return;
    }
    animate_object(p);
}

extern s32 func_8002B5B4(s32);
extern u8* func_8002D078();

void func_800F0EB4_ovl06(u8* arg0) {
    s32 flag;
    u32 i;
    u8 bits;
    u8* o;
    u8 k;
    s32 r;

    if ((*(u16*)(arg0 + 0x88) & 7) == 4) {
        flag = 1;
        if (*(u16*)(arg0 + 0x8A) & 0x80) {
        } else {
            goto clear; // !FAKE: goto kept for the matching branch layout
        }
    } else {
        flag = 1;
        if (g_Player.hp.s != -0x80) {
        clear:
            flag = 0;
        }
    }
    if (flag != 0) {
        arg0[5] = 0xB;
        arg0[6] = 0;
        return;
    }
    if (!(arg0[0x97] & 2)) {
        if (!(arg0[0xA8] & 8)) {
            arg0[5] = 0xC;
            arg0[6] = 0;
        } else {
            if (*(u16*)(arg0 + 0x88) & 2) {
                arg0[0x15] = 0;
            } else if (*(u16*)(arg0 + 0x88) & 1) {
                arg0[0x15] = 0x40;
            }
            if (!(arg0[0x97] & 0x10) && arg0[0x94] == 0) {
                bits = arg0[0x7F];
                arg0[6] = 5;
                for (i = 0; i < 3; i++) {
                    if (!(bits & 1)) {
                        k = i;
                        if (arg0[0x86] < 3) {
                            o = func_8002D078();
                            if (o != 0) {
                                o[0] = 0x41;
                                o[1] = 0x3C;
                                o[2] = k;
                                *(u16*)(o + 0xA) = *(u16*)(arg0 + 0xA);
                                *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
                                *(s32*)(o + 0x30) = *(s32*)(arg0 + 0x30);
                                *(u16*)(o + 0x40) = *(u16*)(arg0 + 0x40);
                                *(s32*)(o + 0x3C) = *(s32*)(arg0 + 0x3C);
                                r = func_8002B5B4(0x81) & 0xFF;
                                *(s16*)(o + 0x42) =
                                    ((r * 4 + 0x18) % 16) |
                                    (((r + 6) / 4 + 0x1E0) << 6);
                                o[0x16] = arg0[0x16];
                                *(u8**)(o + 0x7C) = arg0;
                                o[0x15] = arg0[0x15];
                            }
                        }
                        arg0[0x7F] |= 1 << i;
                    }
                    bits >>= 1;
                }
                arg0[0x7E] = 0x10;
                play_sound(5, 6, 0);
            }
        }
        animate_object(arg0);
        return;
    }
    animate_object(arg0);
}

extern s32 func_8002B5B4(s32);
extern u8* func_8002D078();

void func_800F1108_ovl06(u8* arg0) {
    u8* o;
    s32 r;
    s32 v;

    if (((s8*)arg0)[6] == 0) {
        arg0[6] = 1;
        if (arg0[0x86] < 3) {
            o = func_8002D078();
            if (o != 0) {
                o[0] = 0x41;
                o[1] = 0x3B;
                o[2] = 0;
                *(u16*)(o + 0xA) = *(u16*)(arg0 + 0xA);
                *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
                *(s32*)(o + 0x30) = *(s32*)(arg0 + 0x30);
                *(u16*)(o + 0x40) = *(u16*)(arg0 + 0x40);
                *(s32*)(o + 0x3C) = *(s32*)(arg0 + 0x3C);
                r = func_8002B5B4(0x81) & 0xFF;
                *(s16*)(o + 0x42) =
                    ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
                o[0x16] = arg0[0x16];
                *(u8**)(o + 0x7C) = arg0;
                o[0x15] = arg0[0x15];
                arg0[0x86]++;
            }
        }
        set_animation(arg0, 8);
        if (arg0[0x8D] == 0) {
            g_Player.unkD8 = 0x3F;
            g_Player.action_step = 0;
        }
        play_sound(5, 7, 0);
    }
    if (((s8*)arg0)[0x46] == 0) {
        arg0[0x87] = 0;
        arg0[5] = 1;
        arg0[6] = 0;
        return;
    }
    if (((s8*)arg0)[0x45] != 0) {
        v = 0;
        if (*(u16*)(arg0 + 0x8A) & 0x30) {
            v = 1;
            if (((s8*)arg0)[2] != 0) {
                v = arg0[0x7E] == 0;
            }
        }
        if (v != 0 && arg0[0x86] < 3) {
            arg0[5] = 3;
            arg0[6] = 0;
        }
    }
    animate_object(arg0);
}

extern s32 func_8002B5B4(s32);
extern u8* func_8002D078();

void func_800F12E8_ovl06(u8* arg0) {
    u8* o;
    s32 r;
    s32 v;
    s32 hit;
    u16 f;
    s32 one;

    if (((s8*)arg0)[6] == 0) {
        arg0[6] = 1;
        if (*(u16*)(arg0 + 0x88) & 8) {
            set_animation(arg0, 9);
            if (arg0[0x8D] == 0) {
                g_Player.unkD8 = 0x33;
                g_Player.action_step = 0;
            }
            if (arg0[0x86] < 3) {
                o = func_8002D078();
                one = 1;
                if (o != 0) {
                    o[0] = 0x41;
                    o[1] = 0x3B;
                    o[2] = one;
                    *(u16*)(o + 0xA) = *(u16*)(arg0 + 0xA);
                    *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
                    *(s32*)(o + 0x30) = *(s32*)(arg0 + 0x30);
                    *(u16*)(o + 0x40) = *(u16*)(arg0 + 0x40);
                    *(s32*)(o + 0x3C) = *(s32*)(arg0 + 0x3C);
                    r = func_8002B5B4(0x81) & 0xFF;
                    *(s16*)(o + 0x42) =
                        ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
                    o[0x16] = arg0[0x16];
                    *(u8**)(o + 0x7C) = arg0;
                    o[0x15] = arg0[0x15];
                    arg0[0x86]++;
                }
            }
        } else {
            if (arg0[0x86] < 3) {
                o = func_8002D078();
                if (o != 0) {
                    o[0] = 0x41;
                    o[1] = 0x3B;
                    o[2] = 0;
                    *(u16*)(o + 0xA) = *(u16*)(arg0 + 0xA);
                    *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
                    *(s32*)(o + 0x30) = *(s32*)(arg0 + 0x30);
                    *(u16*)(o + 0x40) = *(u16*)(arg0 + 0x40);
                    *(s32*)(o + 0x3C) = *(s32*)(arg0 + 0x3C);
                    r = func_8002B5B4(0x81) & 0xFF;
                    *(s16*)(o + 0x42) =
                        ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
                    o[0x16] = arg0[0x16];
                    *(u8**)(o + 0x7C) = arg0;
                    o[0x15] = arg0[0x15];
                    arg0[0x86]++;
                }
            }
        }
        play_sound(5, 7, 0);
    }
    if (arg0[0xA8] & 8) {
        arg0[5] = 5;
        arg0[6] = 0;
        return;
    }
    if (!(arg0[0x97] & 2)) {
        f = *(u16*)(arg0 + 0x88);
        *(s32*)(arg0 + 0x20) = 0;
        *(s32*)(arg0 + 0x28) = 0;
        if (f & 3) {
            v = *(s16*)(arg0 + 0x98) << 8;
            if (!(f & 1)) {
                v = -v;
            }
            *(s32*)(arg0 + 0x20) = v;
        }
        if (*(s32*)(arg0 + 0x24) >= 0) {
            if ((arg0[0xA8] & 4) || !(*(u16*)(arg0 + 0x88) & 0x80)) {
                *(s32*)(arg0 + 0x24) = 0;
            }
        }
        if (((s8*)arg0)[0x46] == 0) {
            arg0[5] = (*(s32*)(arg0 + 0x24) < 0) ? 0xC : 4;
        } else {
            if (*(s32*)(arg0 + 0x24) < -0x5E000) {
                *(s32*)(arg0 + 0x24) = -0x5E000;
            }
            apply_object_motion(arg0);
            if (((s8*)arg0)[0x45] != 0) {
                hit = 0;
                if (*(u16*)(arg0 + 0x8A) & 0x30) {
                    hit = 1;
                    if (((s8*)arg0)[2] != 0) {
                        hit = arg0[0x7E] == 0;
                    }
                }
                if (hit != 0 && arg0[0x86] < 3) {
                    arg0[5] = 6;
                    arg0[6] = 0;
                }
            }
        }
        animate_object(arg0);
    } else {
        animate_object(arg0);
    }
}

void func_800F1630_ovl06(u8* arg0) {
    s32 flag;
    u16 m;
    s32 hit;
    u8 t;
    s32 st;
    s32 c;

    if (*(s8*)(arg0 + 6) == 0) {
        arg0[6] = 1;
        arg0[0x7D] = 1;
        *(s16*)(arg0 + 0x98) = 0x420;
        if (arg0[0x15] != 0) {
            *(s32*)(arg0 + 0x20) = 0x42000;
        } else {
            *(s32*)(arg0 + 0x20) = -0x42000;
        }
        arg0[0x90] = 0x1E;
        *(s32*)(arg0 + 0x2C) = 0;
        *(s32*)(arg0 + 0x24) = 0;
        set_animation(arg0, 0xC);
        if (arg0[0x8D] == 0) {
            g_Player.unkD8 = 0x2F;
            g_Player.action_step = 0;
        }
        play_sound(5, 2, 0);
    }
    if ((*(u16*)(arg0 + 0x88) & 7) == 4) {
        flag = 1;
        if (*(u16*)(arg0 + 0x8A) & 0x80) {
        } else {
            goto clear; // !FAKE: goto kept for the matching branch layout
        }
    } else {
        flag = 1;
        if (g_Player.hp.s != -0x80) {
        clear:
            flag = 0;
        }
    }
    if (flag != 0) {
        st = 0xB;
        goto out; // !FAKE: goto kept for the matching branch layout
    }
    if (arg0[0x97] & 2) {
        goto call2; // !FAKE: goto kept for the matching branch layout
    }
    hit = 0;
    if (*(u16*)(arg0 + 0x8A) & 0x30) {
        hit = 1;
        if (*(s8*)(arg0 + 2) != 0) {
            hit = arg0[0x7E] == 0;
        }
    }
    if (hit != 0) {
        arg0[5] = 0x10;
        arg0[6] = 0;
        goto call; // !FAKE: goto kept for the matching branch layout
    }
    if (arg0[0xA8] & 3) {
        st = 0xC;
        goto out; // !FAKE: goto kept for the matching branch layout
    }
    if (!(arg0[0x97] & 8)) {
        m = 2;
        if (arg0[0x15] != 0) {
            m = 1;
        }
        c = *(u16*)(arg0 + 0x88) & m;
    } else {
        m = 2;
        if (arg0[0x15] != 0) {
            m = 1;
        }
        if (*(u16*)(arg0 + 0x88) & m) {
            goto move; // !FAKE: goto kept for the matching branch layout
        }
        c = *(u16*)(arg0 + 0x88) & 0x100;
    }
    if (c == 0) {
        st = 0xC;
        goto out; // !FAKE: goto kept for the matching branch layout
    }
move:
    t = arg0[0x90];
    *(s32*)(arg0 + 8) += *(s32*)(arg0 + 0x20);
    arg0[0x90] = t - 1;
    if ((s8)t >= 0) {
        goto call; // !FAKE: goto kept for the matching branch layout
    }
    st = 0xC;
out:
    arg0[5] = st;
    arg0[6] = 0;
    return;
call:
    animate_object(arg0);
    return;
call2:
    animate_object(arg0);
}

extern s32 func_8002B5B4(s32);
extern u8* func_8002D078();

void func_800F1838_ovl06(u8* arg0) {
    u8* o;
    s32 r;
    s32 v;
    s32 m;
    u16 c;
    s32 t;
    s8 st;

    st = ((s8*)arg0)[6];
    if (st == 0) {
        arg0[6] = st + 1;
        if (*(u16*)(arg0 + 0x88) & 8) {
            if (arg0[0x86] < 3) {
                o = func_8002D078();
                if (o != 0) {
                    o[0] = 0x41;
                    o[1] = 0x3B;
                    o[2] = 1;
                    *(u16*)(o + 0xA) = *(u16*)(arg0 + 0xA);
                    *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
                    *(s32*)(o + 0x30) = *(s32*)(arg0 + 0x30);
                    *(u16*)(o + 0x40) = *(u16*)(arg0 + 0x40);
                    *(s32*)(o + 0x3C) = *(s32*)(arg0 + 0x3C);
                    r = func_8002B5B4(0x81) & 0xFF;
                    *(s16*)(o + 0x42) =
                        ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
                    o[0x16] = arg0[0x16];
                    *(u8**)(o + 0x7C) = arg0;
                    o[0x15] = arg0[0x15];
                    arg0[0x86]++;
                }
            }
            set_animation(arg0, 10);
            if (arg0[0x8D] == 0) {
                g_Player.unkD8 = 0x37;
                g_Player.action_step = 0;
            }
        } else if (arg0[0x86] < 3) {
            o = func_8002D078();
            if (o != 0) {
                o[0] = 0x41;
                o[1] = 0x3B;
                o[2] = 0;
                *(u16*)(o + 0xA) = *(u16*)(arg0 + 0xA);
                *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
                *(s32*)(o + 0x30) = *(s32*)(arg0 + 0x30);
                *(u16*)(o + 0x40) = *(u16*)(arg0 + 0x40);
                *(s32*)(o + 0x3C) = *(s32*)(arg0 + 0x3C);
                r = func_8002B5B4(0x81) & 0xFF;
                *(s16*)(o + 0x42) =
                    ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
                o[0x16] = arg0[0x16];
                *(u8**)(o + 0x7C) = arg0;
                o[0x15] = arg0[0x15];
                arg0[0x86]++;
            }
        }
        play_sound(5, 7, 0);
    }
    t = arg0[0x90] - 1;
    arg0[0x90] = t;
    if (!(arg0[0x97] & 2)) {
        if ((arg0[0xA8] & 3) || (s8)t < 0) {
            arg0[5] = 12;
            arg0[6] = 0;
        } else if (((s8*)arg0)[0x46] == 0) {
            arg0[5] = 15;
            arg0[6] = 1;
            *(s32*)(arg0 + 8) += *(s32*)(arg0 + 0x20);
        } else {
            if (!(arg0[0x97] & 8)) {
                c = arg0[0x15] ? 1 : 2;
                c = *(u16*)(arg0 + 0x88) & c;
            } else {
                m = arg0[0x15] ? 1 : 2;
                c = *(u16*)(arg0 + 0x88) & m;
                if (c == 0) {
                    c = *(u16*)(arg0 + 0x88) & 0x100;
                }
            }
            if (c) {
                *(s32*)(arg0 + 8) += *(s32*)(arg0 + 0x20);
            }
            v = 0;
            if (*(u16*)(arg0 + 0x8A) & 0x30) {
                v = 1;
                if (((s8*)arg0)[2] != 0) {
                    v = arg0[0x7E] == 0;
                }
            }
            if (v != 0 && arg0[0x86] < 3) {
                arg0[5] = 0x10;
                arg0[6] = 0;
                if (*(u16*)(arg0 + 0x88) & 8) {
                    set_animation(arg0, 10);
                } else {
                    set_animation(arg0, 12);
                }
            }
        }
        animate_object(arg0);
    } else {
        animate_object(arg0);
    }
}

void func_800F1C0C_ovl06(u8* obj) {
    s32 hit;
    s32 press;
    s32 moved;
    u16 pad;
    s32 x;
    u16 t;

    if (((s8*)obj)[6] == 0) {
        obj[6] = 1;
        obj[0x7D] = 1;
        *(s16*)(obj + 0x98) = 0x160;
        set_animation(obj, 0xD);
        if (obj[0x8D] == 0) {
            g_Player.unkD8 = 0x3C;
            g_Player.action_step = 0;
        }
        obj[0x87] = 0;
        play_sound(5, 5, 0);
    }

    t = *(u16*)(obj + 0x88);
    x = t & 7;
    pad = t;
    if (x == 4) {
        if (!(*(u16*)(obj + 0x8A) & 0x80)) {
            goto zero; // !FAKE: goto kept for the matching branch layout
        }
        hit = 1;
    } else if (g_Player.hp.s == -0x80) {
        hit = 1;
    } else {
    zero:
        hit = 0;
    }
    t = 0; // !FAKE: dead reset ends the cse copy equivalence so pad keeps its own register (C0070)
    if (hit) {
        obj[5] = 0xB;
        obj[6] = 0;
        return;
    }
    if (obj[0xA8] & 8) {
        obj[5] = 5;
        obj[6] = 0;
        return;
    }
    if (!(obj[0x97] & 2)) {
        if (*(u16*)(obj + 0x8A) & 0x80) {
            obj[5] = 0xC;
            obj[6] = 0;
            return;
        }
        if (*(u16*)(obj + 0x8A) & 0x30) {
            press = 1;
            if (((s8*)obj)[2] != 0) {
                press = obj[0x7E] == 0;
            }
        } else {
            press = 0;
        }
        if (press) {
            obj[5] = 0x11;
            obj[6] = 0;
            return;
        }
        if (pad & 2) {
            obj[0x15] = 0;
            moved = 1;
        } else if (pad & 1) {
            obj[0x15] = 0x40;
            moved = 1;
        } else {
            moved = 0;
        }
        if (moved) {
            if (obj[0x15]) {
                *(s32*)(obj + 0x20) = 0x16000;
            } else {
                *(s32*)(obj + 0x20) = -0x16000;
            }
            *(s32*)(obj + 8) += *(s32*)(obj + 0x20);
        }
        animate_object(obj);
        return;
    }
    animate_object(obj);
}

extern u8* func_8002D078();
extern s32 func_8002B5B4(s32);

static inline void func_800F1DD8_ovl06_spawn(u8* p, u8* obj, s32 k) {
    s32 r;

    p[0] = 0x41;
    p[1] = 0x3B;
    p[2] = k;
    *(u16*)(p + 0xA) = *(u16*)(obj + 0xA);
    *(u16*)(p + 0xE) = *(u16*)(obj + 0xE);
    *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
    *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
    *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
    r = (u8)func_8002B5B4(0x81);
    *(u16*)(p + 0x42) = ((r * 4 + 0x18) % 16) | ((((r + 6) / 4) + 0x1E0) << 6);
    p[0x16] = obj[0x16];
    *(u8**)(p + 0x7C) = obj;
    p[0x15] = obj[0x15];
    obj[0x86]++;
}

static inline s32 func_800F1DD8_ovl06_test(u8* obj) {
    if ((*(u16*)(obj + 0x88) & 7) == 4) {
        if (*(u16*)(obj + 0x8A) & 0x80) {
            return 1;
        }
    } else if (g_Player.hp.s == -0x80) {
        return 1;
    }
    return 0;
}

static inline s32 func_800F1DD8_ovl06_dir(u8* obj) {
    if (*(u16*)(obj + 0x88) & 2) {
        obj[0x15] = 0;
        return 1;
    }
    if (*(u16*)(obj + 0x88) & 1) {
        obj[0x15] = 0x40;
        return 1;
    }
    return 0;
}

static inline s32 func_800F1DD8_ovl06_jump(u8* obj) {
    s32 r;

    if (*(u16*)(obj + 0x8A) & 0x30) {
        r = 1;
        if (*(s8*)(obj + 2) != 0) {
            r = obj[0x7E] == 0;
        }
    } else {
        r = 0;
    }
    return r;
}

void func_800F1DD8_ovl06(u8* obj) {
    u8* p;
    s32 flag;
    s32 t;

    if (*(s8*)(obj + 6) == 0) {
        obj[6] = 1;
        obj[0x7D] = 1;
        *(s16*)(obj + 0x98) = 0x160;
        if (*(u16*)(obj + 0x88) & 8) {
            if (obj[0x86] < 3) {
                p = func_8002D078();
                if (p != 0) {
                    func_800F1DD8_ovl06_spawn(p, obj, 1);
                }
            }
            set_animation(obj, 0xB);
            if (obj[0x8D] == 0) {
                g_Player.unkD8 = 0x3D;
                g_Player.action_step = 0;
            }
        } else if (obj[0x86] < 3) {
            p = func_8002D078();
            if (p != 0) {
                func_800F1DD8_ovl06_spawn(p, obj, 0);
            }
        }
        obj[0x87] = 0;
        play_sound(5, 7, 0);
    }
    flag = func_800F1DD8_ovl06_test(obj);
    if (flag) {
        obj[5] = 0xB;
        obj[6] = 0;
        return;
    }
    if (obj[0xA8] & 8) {
        obj[5] = 5;
        obj[6] = 0;
        return;
    }
    if ((obj[0x97] & 2) == 0) {
        if (*(u16*)(obj + 0x8A) & 0x80) {
            obj[5] = 0xC;
            obj[6] = 0;
            return;
        }
        if (*(s8*)(obj + 0x46) < 0) {
            obj[5] = 0xE;
            obj[6] = 0;
            return;
        }
        if (*(s8*)(obj + 0x45) != 0) {
            t = func_800F1DD8_ovl06_jump(obj);
            if (t && obj[0x86] < 3) {
                obj[5] = 0x11;
                if (*(u16*)(obj + 0x88) & 8) {
                    p = func_8002D078();
                    if (p != 0) {
                        func_800F1DD8_ovl06_spawn(p, obj, 1);
                    }
                    set_animation(obj, 0xB);
                    if (obj[0x8D] == 0) {
                        g_Player.unkD8 = 0x3D;
                        g_Player.action_step = 0;
                    }
                    return;
                }
                set_animation(obj, 0xD);
                if (obj[0x8D] == 0) {
                    g_Player.unkD8 = 0x3C;
                    g_Player.action_step = 0;
                }
                if (obj[0x86] < 3) {
                    p = func_8002D078();
                    if (p != 0) {
                        func_800F1DD8_ovl06_spawn(p, obj, 0);
                    }
                }
                return;
            }
        }
        if (func_800F1DD8_ovl06_dir(obj)) {
            if (obj[0x15] != 0) {
                *(s32*)(obj + 0x20) = 0x16000;
            } else {
                *(s32*)(obj + 0x20) = -0x16000;
            }
            *(s32*)(obj + 8) += *(s32*)(obj + 0x20);
        }
        animate_object(obj);
    } else {
        animate_object(obj);
    }
}

/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800F1C80.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F23D8_ovl06(void* arg0) {
    s32 var_v0;
    s32 var_v0_2;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8*, 0x93);
    switch (temp_v1) { /* irregular */
    case 1:
        M2C_FIELD(arg0, u8*, 0x93) = 2U;
        M2C_FIELD(arg0, s16*, 0x9C) =
            (s16)((s32)M2C_FIELD(arg0, s32*, 0x20) >> 8);
        M2C_FIELD(arg0, s16*, 0x9E) =
            (s16)((s32)M2C_FIELD(arg0, s32*, 0x24) >> 8);
        M2C_FIELD(arg0, s16*, 0xA0) =
            (s16)((s32)M2C_FIELD(arg0, s32*, 0x28) >> 8);
        M2C_FIELD(arg0, s16*, 0xA2) =
            (s16)((s32)M2C_FIELD(arg0, s32*, 0x2C) >> 8);
        if (M2C_FIELD(arg0, u8*, 0x15) == 0) {
            var_v0 = M2C_FIELD(arg0, s16*, 0xA4) << 8;
        } else {
            var_v0 = -(M2C_FIELD(arg0, s16*, 0xA4) << 8);
        }
        M2C_FIELD(arg0, s32*, 0x20) = var_v0;
        M2C_FIELD(arg0, s32*, 0x28) = 0x5800;
        M2C_FIELD(arg0, s32*, 0x24) = 0;
        M2C_FIELD(arg0, s32*, 0x2C) = 0x5800;
        return;
    case 2:
        apply_object_motion(arg0);
        var_v0_2 = M2C_FIELD(arg0, s32*, 0x20);
        if (var_v0_2 < 0) {
            var_v0_2 = -var_v0_2;
        }
        if (var_v0_2 < 0x4800) {
            M2C_FIELD(arg0, u8*, 0x93) = 0U;
            M2C_FIELD(arg0, u8*, 0x97) = (u8)(M2C_FIELD(arg0, u8*, 0x97) ^ 2);
            M2C_FIELD(arg0, s32*, 0x20) =
                (s32)(M2C_FIELD(arg0, s16*, 0x9C) << 8);
            M2C_FIELD(arg0, s32*, 0x28) =
                (s32)(M2C_FIELD(arg0, s16*, 0xA0) << 8);
            M2C_FIELD(arg0, s32*, 0x2C) =
                (s32)(M2C_FIELD(arg0, s16*, 0xA2) << 8);
        }
        if (M2C_FIELD(arg0, u8*, 0xA8) & 8) {
            M2C_FIELD(arg0, s32*, 0x24) = 0;
        }
        return;
    }
}
#undef M2C_FIELD

void func_800F2500_ovl06(u8* o) {
    s16 t;

    if (o[0x97] & 0x40) {
        u8* p = background_objects.u + *(s8*)(o + 0x14) * 84;
        t = *(u16*)(p + 0x1C) + 0x140;
        if (*(s16*)(o + 0xA) + 0x20 >= t) {
            *(s16*)(o + 0xA) = t - 0x20;
        }
        {
            u8* q = background_objects.u + *(s8*)(o + 0x14) * 84;
            t = *(s16*)(q + 0x1E);
            if (*(s16*)(o + 0xA) - 0x20 < t) {
                *(s16*)(o + 0xA) = t + 0x20;
            }
        }
    }
    {
        u8* r = background_objects.u + *(s8*)(o + 0x14) * 84;
        t = *(u16*)(r + 0x20) + 0xF0;
        if (*(s16*)(o + 0xE) - 0x20 >= t) {
            o[4] = 2;
            if (o[0x97] & 0x40) {
                g_Player.hp.s = -0x80;
            }
        }
    }
}

extern s32 is_far_off_screen(u8* a0);
extern u8* find_free_visual_obj(void);
extern void func_800EEF0C_ovl06(void* self);
extern void func_800EF074_ovl06(void* self);
extern void func_800EEB90_ovl06(void* self);
extern void func_800F23D8_ovl06(void* arg0);
extern int func_8002DAA0();
extern void func_8003CD08(u8* obj);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void stop_sound(u8, u8);
extern void func_800F2500_ovl06(u8* o);

void func_800F2608_ovl06(u8* o) {
    VisualObj* p;
    u8* q;
    u8 f;

    o[3] = 0;
    if (is_far_off_screen(o) != 0) {
        return;
    }
    if (((s8*)o)[0x5C] < 0) {
        if (((s8*)o)[0x5C] == -0x80) {
            if (!(o[0x97] & 0x80)) {
                o[0x97] |= 0x80;
                o[0x92] = 0x1E;
                o[0x91] = 0x1E;
                o[0x8C] = 0;
            }
            o[0x5C] = 0x20;
        }
        *(s16*)(o + 0xA4) = 0x400;
        o[0x8C] = 0x79;
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = o[0];
            p->base.id = 0xC;
            p->base.unk2 = 8;
            p->base.x_pos.val = *(s32*)(o + 0x8);
            p->base.y_pos.val = *(s32*)(o + 0xC);
            p->ext.visual_ovl06_2.unk30 = *(s32*)(o + 0x30);
            p->ext.visual_ovl06_2.unk40 = *(s16*)(o + 0x40);
            p->ext.visual_ovl06_2.unk3C = *(s32*)(o + 0x3C);
            p->ext.visual_ovl06_2.unk42 = *(u16*)(o + 0x42) & 0x7FFF;
            p->ext.visual_ovl06_2.unk16 = o[0x16];
            p->ext.visual_ovl06_2.unk15 = o[0x15];
            p->ext.visual_ovl06_2.unk50 = o;
        }
        o[0x93] = 1;
        o[0x85] = 1;
        o[0x97] |= 2;
    }
    if (o[0x8C] != 0) {
        o[0x8C]--;
        if (o[0x8C] == 0) {
            if (o[0x97] & 1) {
                g_Player.unk3 = 1;
            }
        }
    }
    f = o[0x97];
    if ((f & 0x41) == 0x41 || (D_800D1C0F != 0 && (f & 0x40))) {
        o[0x97] = f ^ 1;
        o[5] = 0xB;
        o[6] = 0;
    }
    func_800EEF0C_ovl06(o);
    func_800EF074_ovl06(o);
    func_800EEB90_ovl06(o);
    if (o[0x8D] == 0) {
        if (((s8*)o)[2] == 0) {
            ((void (*)(u8*))D_800FDEB4_ovl06[((s8*)o)[5]])(o);
        } else {
            if (o[0x7E] != 0) {
                o[0x7E]--;
            }
            ((void (*)(u8*))D_800FDEEC_ovl06[((s8*)o)[5]])(o);
        }
        func_800F23D8_ovl06(o);
        ((s32(*)())func_8002FB58)(o);
        if (o[0x97] & 0x40) {
            PlayerObj* pl = &g_Player;
            pl->x_pos.val = *(s32*)(o + 0x8);
            pl->y_pos.val = *(s32*)(o + 0xC);
            pl->facing = o[0x15];
            if (o[0x97] & 0x40) {
                if (o[0x8C] != 0) {
                    if ((o[0x8C] & 3) == 0) {
                        *(u16*)(o + 0x42) |= 0x8000;
                    } else {
                        *(u16*)(o + 0x42) &= 0x7FFF;
                    }
                }
            }
        }
        if (o[0x97] & 0x80) {
            q = o + 0x88;
            *(u16*)(o + 0x42) &= 0x7FFF;
            q[10] = o[0x92] - 1;
            if (q[10] == 0) {
                *(u16*)(o + 0x42) |= 0x8000;
                o[0x92] = o[0x91];
                q[9] = o[0x91] - 1;
                if (q[9] == 0) {
                    o[0x8D] = 1;
                    *(u16*)(o + 0x42) &= 0x7FFF;
                }
            }
        }
        func_8002DAA0(o);
    }
    switch (o[0x8D]) {
    case 1:
        o[0x8D] = 2;
        o[0x8C] = 0xFF;
        g_Player.ride_state = 0;
        o[0x97] ^= 0x40;
        func_8003CD08(&g_Player);
        o[0x90] = 0x1E;
        o[0x97] |= 4;
        func_8004D4F4(7, D_800FDE7C_ovl06, o);
        break;
    case 2:
        o[0x90]--;
        if (((s8*)o)[0x90] == 0) {
            o[4] = 2;
            o[3] = 0;
            func_8004FD24(o);
            stop_sound(5, 8);
        } else {
            func_8004FD90(o, 0, 0x1F, 0x1F);
        }
        break;
    default:
        if (o[0x8C] == 0) {
            o[0x85] = 0;
            *(u16*)(o + 0x42) &= 0x7FFF;
        }
        break;
    }
    func_800F2500_ovl06(o);
}

extern int func_8002DAA0();

void func_800F2A4C_ovl06(u8* arg0) {
    PlayerObj* p;
    PlayerObj* q;
    u8 a;
    u8 t;

    p = &g_Player;
    if (p->unkD0 == 0) {
        *(u16*)(arg0 + 0x88) = p->pad_held;
        *(u16*)(arg0 + 0x8A) = p->pad_pressed;
    } else {
        *(u16*)(arg0 + 0x88) = 0;
        *(u16*)(arg0 + 0x8A) = 0;
    }
    q = &g_Player;
    if (q->unkCC != 0) {
        func_8002DAA0(arg0);
        return;
    }
    *(s32*)(arg0 + 0x18) = *(s32*)(arg0 + 0x8);
    *(s32*)(arg0 + 0x1C) = *(s32*)(arg0 + 0xC);
    a = arg0[0x70];
    t = arg0[0x71];
    arg0[0x71] = 0;
    arg0[0xA8] = a | t;
    ((void (*)(u8*))D_800FDE90_ovl06[*(s8*)(arg0 + 4)])(arg0);
    arg0[0x5C] &= 0x7F;
}

void func_800F2B20_ovl06(u8* arg0) {
    u8* p;

    p = *(u8**)(arg0 + 0x10);
    if (p != 0) {
        *p = 0x80;
    }
    arg0[0] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
    arg0[5] = 0;
    arg0[6] = 0;
    arg0[7] = 0;
}

/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800F254C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F2B54_ovl06(void* arg0) {
    if (M2C_FIELD(arg0, s8*, 0x46) == 0) {
        M2C_FIELD(arg0, s8*, 5) = 1;
        M2C_FIELD(arg0, s8*, 6) = 0;
        return;
    }
    ((M2C_UNK(*)())animate_object)();
}
