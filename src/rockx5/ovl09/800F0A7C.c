#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl09.h"

extern s32 func_8002DFB0(void);
extern s32 func_8002B5B4(s32);
extern u8* find_free_visual_obj(void);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F0A7C_ovl09(u8* obj) {
    s32 i;
    Class4Obj* p;
    VisualObj* q;
    s32 a;
    s32 b;

    if (--*(s16*)(obj + 0x7C) == 0) {
        obj[5] = 5;
        if (((s8*)obj)[2] == 2) {
            D_800D50DE = 0;
            D_8009A42E = 0;
            D_80093E68 = 0;
            D_800C9310.b |= 1;
            for (i = 0x17; i >= 0; i--) {
                p = func_8002D27C();
                if (p != 0) {
                    p->base.active = 0x41;
                    p->base.id = 0x31;
                    p->ext.class4_ovl09_1.unk15 = random_byte() & 0x40;
                    p->base.unk2 = 3;
                    p->base.x_pos.u.hi =
                        *(u16*)(obj + 0xA) + (func_8002DFB0() % 8 * 16 - 0x80);
                    p->base.y_pos.u.hi =
                        *(u16*)(obj + 0xE) + (func_8002DFB0() % 64 - 0x20);
                    p->ext.class4_ovl09_1.unk40 =
                        D_80098118[func_8002B5B4(0x9C)] >> 7;
                    p->ext.class4_ovl09_1.unk3C =
                        (s32)D_1F800020.s32s +
                        D_1F800020.s32s[func_8002B5B4(0x9C)];
                    a = func_8002B5B4(0x9C);
                    b = func_8002B5B4(0x9C);
                    p->ext.class4_ovl09_1.unk42 =
                        ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
                    p->ext.class4_ovl09_1.unk14 = g_Player.bg_offset;
                }
                q = find_free_visual_obj();
                if (q != 0) {
                    q->base.active = 0x21;
                    q->base.id = 4;
                    q->base.unk2 = 0;
                    q->base.unk4 = 0;
                    q->base.unk5 = 0;
                    q->base.unk6 = 0;
                    q->base.x_pos.u.hi =
                        *(u16*)(obj + 0xA) + (func_8002DFB0() % 128 - 0x80);
                    q->base.y_pos.u.hi =
                        *(u16*)(obj + 0xE) + (func_8002DFB0() % 128 - 0x40);
                    q->ext.visual_ovl09_1.unk15 = 0;
                    q->ext.visual_ovl09_1.unk14 = 0;
                    q->ext.visual_ovl09_1.unk16 = 1;
                }
            }
            func_80028B18(0, 0x9C0, 0x610, D_800FAAF0_ovl09);
            background_objects.u[0x4C] = 1;
            obj[4]++;
        }
    } else {
        if (((s8*)obj)[2] == 2) {
            D_800D50DE = 0;
            D_8009A42E = 0;
            D_80093E68 = 0;
            D_800C9310.b |= 1;
        }
        if ((obj[0x7C] & 7) == 0) {
            q = find_free_visual_obj();
            if (q != 0) {
                q->base.active = 0x21;
                q->base.id = 4;
                q->base.unk2 = 0;
                q->base.unk4 = 0;
                q->base.unk5 = 0;
                q->base.unk6 = 0;
                if (((s8*)obj)[2] == 0) {
                    q->base.x_pos.u.hi =
                        *(u16*)(obj + 0xA) + (func_8002DFB0() % 32 - 0x20);
                } else {
                    q->base.x_pos.u.hi =
                        *(u16*)(obj + 0xA) - (func_8002DFB0() % 32 - 0x20);
                }
                q->base.y_pos.u.hi =
                    *(u16*)(obj + 0xE) + (func_8002DFB0() % 64 - 0x20);
                q->ext.visual_ovl09_1.unk15 = 0;
                q->ext.visual_ovl09_1.unk14 = 0;
                q->ext.visual_ovl09_1.unk16 = 1;
            }
            if ((obj[0x7C] & 0x1F) == 0) {
                func_8004D4F4(7, D_800FAAE8_ovl09, obj);
            }
            if (((s8*)obj)[2] == 2 && (obj[0x7C] & 0xF) == 0) {
                D_800D50DE = 0x1F;
                D_8009A42E = 0x3E0;
                D_800C9310.b |= 1;
                D_80093E68 = 0x7C00;
            }
        }
    }
    if (*(s16*)(obj + 0x7C) == 0x3C) {
        set_animation(obj, 4);
    }
}

void func_800F0EF0_ovl09(u8* a0) {
    PlayerObj* p;
    PlayerObj* q;
    s16 x;
    s16 y;
    s32 d;
    s16 x2;
    s16 y2;
    s32 d2;

    p = &g_Player;
    x = p->x_pos.i.hi;
    y = *(s16*)(a0 + 0xA);
    d = x - y;
    if ((d >= 0 ? (x - y) : (y - x)) < 0x141) {
        q = &g_Player;
        x2 = q->y_pos.i.hi;
        y2 = *(s16*)(a0 + 0xE);
        d2 = x2 - y2;
        if ((d2 >= 0 ? (x2 - y2) : (y2 - x2)) < 0x141) {
            if (--*(s16*)(a0 + 0x7C) == -1) {
                a0[5] = 3;
                a0[6] = 0;
            }
        }
    }
}

extern s32 is_far_off_screen(u8* a0);

void func_800F0F98_ovl09(u8* o) {
    u8 f;

    if (g_Player.dark_hold_state == 0) {
        *(s32*)(o + 0x18) = *(s32*)(o + 0x8);
        *(s32*)(o + 0x1C) = *(s32*)(o + 0xC);
        ((void (*)(u8*))D_800FAB5C_ovl09[*(s8*)(o + 5)])(o);
        animate_object(o);
        if (--*(s16*)(o + 0x8C) == 0) {
            o[4] = 2;
            return;
        }
    } else if (o[0x47] == 5) {
        animate_object(o);
    }
    f = o[0x70];
    if ((f & 0xC) == 0xC || (f & 3) == 3) {
        func_8004FD24(o);
        goto end; // !FAKE: goto kept for the matching branch layout
    }
    if (*(s8*)(o + 0x45) == 3) {
        *(s32*)(o + 0x8) = *(s32*)(o + 0x18);
        *(s32*)(o + 0xC) = *(s32*)(o + 0x1C);
    }
    ((void (*)())damage_player)(o);
    *(u16*)(o + 0x42) &= 0x7FFF;
    if (func_80031DD0(o) < 0) {
        *(s32*)(o + 0x54) = 0;
        *(s32*)(o + 0x50) = 0;
        func_8004FD24(o);
        goto end; // !FAKE: goto kept for the matching branch layout
    }
    if (is_far_off_screen(o) == 0) {
        if (*(s16*)(o + 0x8C) < 0x3D && !(*(u16*)(o + 0x8C) & 1)) {
            o[3] = 0;
            return;
        }
        func_8002D9EC(o, 0x20, 0x20);
        return;
    }
end:
    o[4] = 2;
}
