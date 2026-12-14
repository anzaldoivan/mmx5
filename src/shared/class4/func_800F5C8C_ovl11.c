#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl11.h"

s32 func_800F5C8C_ovl11(MainObj* obj) {
    s32 ret;

    obj->unk60 = 8;
    if (g_Player.character == 0 && g_Player.armor == 0) {
        obj->unk62 = 8;
    } else {
        obj->unk62 = 6;
    }
    set_animation(obj, 7);
    if (obj->base.x_pos.i.hi > D_800FA05A_ovl11) {
        obj->unk15 = 0;
        obj->x_speed = 0xFFFA0000;
        obj->base.x_pos.i.hi =
            ((s8)obj->unk14 + background_objects.row)->unkA + 0x180;
        obj->base.y_pos.i.hi =
            g_Player.y_pos.u.hi - (obj->base.x_pos.i.hi - g_Player.x_pos.u.hi);
    } else {
        obj->unk15 = 0x40;
        obj->x_speed = 0x60000;
        obj->base.x_pos.i.hi =
            ((s8)obj->unk14 + background_objects.row)->unkA - 0x40;
        obj->base.y_pos.i.hi =
            g_Player.y_pos.u.hi - (g_Player.x_pos.u.hi - obj->base.x_pos.i.hi);
    }
    obj->y_speed = 0xFFFA0000;
    animate_object(obj);
    ret = play_sound(2, 0x32, obj);
    obj->base.unk6++;
    return ret;
}

void func_800F5DF4_ovl11(u8* arg0) {
    s16 dist;
    u16 x;
    u16 y;

    move_object(arg0);
    animate_object(arg0);
    dist = *(u16*)(arg0 + 0xE) -
           background_objects.bg[*(s8*)(arg0 + 0x14)].y_pos.i.hi;
    func_8002D9EC(arg0, 0x40, 0x40);
    if (*(s8*)(arg0 + 3) == 0) {
        arg0[0x9A] = 0;
    } else {
        arg0[0x9A] = 1;
    }
    arg0[3] = 1;
    if (dist >= 0x171) {
        arg0[0x9A] = 0;
        arg0[3] = 0;
        *(s32*)(arg0 + 0x54) = 0;
        *(s32*)(arg0 + 0x50) = 0;
        D_1F80004C.bytes[0x92] = 3;
        if (*(s16*)(arg0 + 0x7E) == 0) {
            set_animation(arg0, 1);
            x = g_Player.x_pos.i.hi;
            y = *(u16*)&D_800FA05E_ovl11 + 0x60;
            *(u16*)(arg0 + 0xA) = x;
            *(u16*)(arg0 + 0xE) = y;
            *(s16*)(arg0 + 0x7C) =
                (0x140 - (u8)(((u32(*)())random_byte)() % 3) * 0x10) / 4;
            *(s32*)(arg0 + 0x20) = 0;
            *(s32*)(arg0 + 0x24) = 0x40000;
            arg0[6] = 9;
            D_1F80004C.bytes[0x93] = 0x1E;
            return;
        }
        arg0[6] = 2;
        *(s16*)(arg0 + 0x7C) = 0x1E;
    }
}

void func_800F5F70_ovl11(MainObj* obj) {
    s32 r;
    PlayerObj* s;

    obj->unk60 = 8;
    if (g_Player.character == 0 && g_Player.armor == 0) {
        obj->unk62 = 8;
    } else {
        obj->unk62 = 6;
    }
    set_animation(obj, 3);
    if (obj->base.x_pos.i.hi > D_800FA05A_ovl11) {
        obj->unk15 = 0;
        obj->x_speed = 0xFFFA0000;
        obj->base.x_pos.i.hi =
            ((s8)obj->unk14 + background_objects.row)->unkA + 0x180;
    } else {
        obj->unk15 = 0x40;
        obj->x_speed = 0x60000;
        obj->base.x_pos.i.hi =
            ((s8)obj->unk14 + background_objects.row)->unkA - 0x40;
    }
    obj->y_speed = 0;
    r = random_byte();
    s = &g_Player;
    r = (r & 0x3F) - 0x20;
    obj->base.y_pos.i.hi = s->y_pos.u.hi + r;
    animate_object(obj);
    play_sound(2, 0x32, obj);
    obj->base.unk6++;
}

void func_800F60C0_ovl11(u8* obj) {
    u32 r;
    s32 t;
    s32 o;
    u16 d;

    move_object(obj);
    animate_object(obj);
    func_8002D9EC(obj, 0x40, 0x40);
    if (*(s8*)(obj + 3) == 0) {
        *(s8*)(obj + 0x9A) = 0;
    } else {
        *(s8*)(obj + 0x9A) = 1;
    }
    *(s8*)(obj + 3) = 1;
    if (*(s8*)(obj + 0x9A) == 0) {
        *(s32*)(obj + 0x54) = 0;
        *(s32*)(obj + 0x50) = 0;
        *(s8*)(obj + 0x9A) = 0;
        *(s8*)(obj + 3) = 0;
        D_1F80004C.bytes[0x92] = 5;
        if (*(s16*)(obj + 0x7E) == 0) {
            set_animation(obj, 1);
            r = random_byte();
            d = *(u16*)&D_800FA05C_ovl11;
            o = (u8)(r % 3) * 16 - 0x70;
            *(s16*)(obj + 0xE) = d + o;
            t = (u8)((u32)random_byte() % 80);
            *(s16*)(obj + 0x7C) = (t + 0x50) / 4;
            *(s32*)(obj + 0x24) = 0;
            *(s8*)(obj + 6) = 9;
            D_1F80004C.bytes[0x93] = 0x3C;
            return;
        }
        *(s8*)(obj + 6) = 2;
        *(s16*)(obj + 0x7C) = 0x1E;
    }
}

void func_800F6218_ovl11(u8* arg0) {
    ScratchpadData* s;
    u32 r;
    s32 b;

    move_object(arg0);
    animate_object(arg0);
    func_8002D9EC(arg0, 0x20, 0x40);
    if (((s8*)arg0)[0x3] == 0) {
        arg0[0x9A] = 0;
    } else {
        arg0[0x9A] = 1;
    }
    arg0[0x3] = 1;
    b = (s32)background_objects.u;
    if ((s16)(*(u16*)(arg0 + 0xE) -
              *(u16*)(((s8*)arg0)[0x14] * 0x54 + b + 0xE)) < -0x40) {
        *(s32*)(arg0 + 0x54) = 0;
        *(s32*)(arg0 + 0x50) = 0;
        arg0[0x9A] = 0;
        arg0[0x3] = 0;
        if (*(s16*)(arg0 + 0x7E) == 0) {
            set_animation(arg0, 1);
            *(s16*)(arg0 + 0xE) = D_800FA060_ovl11;
            r = random_byte();
            s = &D_1F80004C;
            *(s32*)(arg0 + 0x20) = 0;
            *(s32*)(arg0 + 0x24) = 0xFFFE0000;
            arg0[0x6] = 9;
            *(s16*)(arg0 + 0x7C) = (u8)(r % 3) * 8 + 0x40;
            s->bytes[0x93] = 0x3C;
            s->bytes[0x92] = 7;
        } else {
            D_1F80004C.bytes[0x92] = 7;
            arg0[0x6] = 2;
            *(s16*)(arg0 + 0x7C) = 0x1E;
        }
    }
}

void func_800F637C_ovl11(MainObj* obj) {
    ScratchpadScr5* s;

    s = D_1F80004C.scr2074;
    if (s->unk93 != 0) {
        if (--s->unk93 == 0 && D_1F80004C.scr2074->unk92 == 5) {
            if (obj->base.x_pos.i.hi > D_800FA05A_ovl11) {
                obj->unk15 = 0;
                obj->x_speed = 0xFFFC0000;
                obj->base.x_pos.i.hi =
                    ((s8)obj->unk14 + background_objects.row)->unkA + 0x1A0;
            } else {
                obj->unk15 = 0x40;
                obj->x_speed = 0x40000;
                obj->base.x_pos.i.hi =
                    ((s8)obj->unk14 + background_objects.row)->unkA - 0x60;
            }
        }
    } else {
        if (obj->base.x_pos.i.hi > g_Player.x_pos.i.hi) {
            obj->unk15 = 0;
        } else {
            obj->unk15 = 0x40;
        }
        obj->hurt_box = D_800F9D10_ovl11;
        obj->attack_box = D_800F9D14_ovl11;
        obj->base.on_screen = 1;
        obj->unk62 = 0;
        animate_object(obj);
        move_object(obj);
        if (--obj->ext.main_ovl11_2.unk7C == 0) {
            obj->base.unk6++;
        }
    }
}

#define G D_1F80004C.bytes
void func_800F650C_ovl11(Class4Obj* obj) {
    u32 r = random_byte() & 0xF;

    if (g_boss_bar_size / 2 < obj->ext.class4_ovl11_1.unk5C) {
        if (r < 7) {
            G[0x8E] = 0;
        } else if (r < 12) {
            G[0x8E] = 1;
        } else if (r < 14) {
            G[0x8E] = 2;
        } else {
            G[0x8E] = 3;
        }
    } else {
        if (r < 8) {
            G[0x8E] = 4;
        } else if (r < 11) {
            G[0x8E] = 5;
        } else if (r < 14) {
            G[0x8E] = 6;
        } else {
            G[0x8E] = 7;
        }
    }
    G[0x8F] = 0;
    obj->base.unk5 = D_800F9EEC_ovl11[0][G[0x8F] + G[0x8E] * 5];
    obj->base.unk6 = 0;
}

extern void func_800F81F4_ovl11(u8* obj);
extern s32 func_8002B5B4(s32);

void func_800F6660_ovl11(u8* obj) {
    u8* p;
    s32 a;
    s32 b;
    s32 v;

    func_800F81F4_ovl11(obj);
    animate_object(obj);
    if (*(s8*)(obj + 0x45) != 1) {
        return;
    }
    p = func_8002D1A4();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 5;
        p[2] = 0;
        *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
        if (g_stage.s == 12) {
            v = 0x7CCA;
        } else {
            a = func_8002B5B4(*(s8*)(obj + 1));
            b = func_8002B5B4(*(s8*)(obj + 1));
            v = ((a * 4 + 0x1A) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
        }
        *(u16*)(p + 0x42) = v;
        *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
        *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
        p[0x14] = obj[0x14];
        p[0x15] = obj[0x15];
        if (p[0x15] != 0) {
            *(s32*)(p + 0x8) = *(s32*)(obj + 0x8);
            *(s32*)(p + 0x20) = 0x80000;
        } else {
            *(s32*)(p + 0x8) = *(s32*)(obj + 0x8);
            *(s32*)(p + 0x20) = -0x80000;
        }
        *(s32*)(p + 0x24) = 0;
        *(s32*)(p + 0xC) = *(s32*)(obj + 0xC);
        *(u8**)(p + 0x7C) = obj;
        *(u8**)(D_1F80004C.bytes + 0x80) = p;
        obj[7] = 1;
        *(s16*)(obj + 0x7C) = 10;
    }
    obj[6]++;
}

extern s32 hitboxes_overlap(u8*, u8*);

void func_800F67D4_ovl11(u8* obj) {
    PlayerObj* p;
    s16 x;
    s32 i;

    i = *(s8*)(obj + 0x45);
    p = &g_Player;
    *(s32**)(obj + 0x50) = &D_800F9D3C_ovl11[i];
    *(s32**)(obj + 0x68) = &D_800F9D24_ovl11[i];
    animate_object(obj);
    move_object(obj);
    if (hitboxes_overlap(obj, p) == 1) {
        if (*(s8*)(*(u8**)(obj + 0x7C) + 4) != 2) {
            if (*(s32*)(obj + 0x20) < 0) {
                p->x_pos.val += -0x20000;
            } else {
                p->x_pos.val += 0x20000;
            }
        } else {
            *(s32*)(obj + 0x54) = 0;
            *(s32*)(obj + 0x50) = 0;
        }
    }
    x = *(s16*)(obj + 0xA);
    if (x < D_800FA056_ovl11 - 0x50 || D_800FA058_ovl11 + 0x50 < x ||
        --*(u8*)(obj + 0x95) == 0) {
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = -0x4000;
        *(s32*)(obj + 0x68) = 0;
        *(u8*)(obj + 0x6) += 1;
    }
}

void func_800F690C_ovl11(VisualObj* obj) {
    u8* parent = obj->ext.visual_ovl11_1.unk50;

    obj->ext.visual_ovl11_1.unk47 = parent[0x47];
    obj->ext.visual_ovl11_1.unk15 = parent[0x15];
    obj->ext.visual_ovl11_1.unk38 = *(s32*)(parent + 0x38);
    obj->ext.visual_ovl11_1.unk3C = *(s32*)(parent + 0x3C);
    obj->ext.visual_ovl11_1.unk18 = obj->base.x_pos.val;
    obj->ext.visual_ovl11_1.unk1C = obj->base.y_pos.val;
    if (g_Player.dark_hold_state == 0) {
        if (*(signed char*)&obj->base.unk4 == 0) {
            if (*(signed char*)(parent + 0x9A) != 0) {
                if (*(signed char*)(parent + 0x9A) > 0) {
                    obj->base.on_screen = 1;
                    obj->ext.visual_ovl11_1.unk54 = 3;
                    obj->ext.visual_ovl11_1.unk56 = 8;
                    obj->ext.visual_ovl11_1.unk58 = (5 - obj->base.unk2) * 2;
                    obj->base.x_pos.val = *(s32*)(parent + 0x8);
                    obj->base.y_pos.val = *(s32*)(parent + 0xC);
                    obj->base.unk4 = 1;
                    obj->base.unk5 = 0;
                } else {
                    parent[0x9A] = 0;
                }
            }
        } else if (*(signed char*)(parent + 0x9A) == 0) {
            obj->base.on_screen = 0;
            obj->base.unk4 = 0;
        } else {
            D_800FA048_ovl11[*(signed char*)&obj->base.unk5](obj, parent);
        }
    }
    if (*(signed char*)(parent + 4) == 2) {
        ZeroObjectState(obj);
    }
}
