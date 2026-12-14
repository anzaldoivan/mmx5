#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define D_800EEBA0_ovl00 func_800EEF0C_ovl18
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

#include "shared/ovl18/func_800EEF2C_ovl18.c"
#include "mmx5/ovl18.h"

void func_800EEF58_ovl18(u8* arg0) {
    if ((s16)(++*(s16*)(arg0 + 0x16) % 3) == 0) {
        D_800D50DE--;
        D_8009A42E -= 0x20;
        D_80093E68 -= 0x400;
        if (D_800D50DE == 0) {
            arg0[6] = 0;
            arg0[5]++;
        }
    }
}

void func_800EEFEC_ovl18(u8* arg0) {
    BackgroundObjectsData* d;

    D_800F6CE4_ovl18[*(signed char*)(arg0 + 6)](arg0);
    if (*(signed char*)(arg0 + 6) < 3 && (s16)(*(s16*)(arg0 + 0x14) % 6) == 0) {
        if (++*(s16*)(arg0 + 0x18) >= 4) {
            *(s16*)(arg0 + 0x18) = 0;
        }
        d = &background_objects.t;
        *(u16*)((u8*)d + 0xB2) = D_800F6CD4_ovl18[*(s16*)(arg0 + 0x18)][0];
        d->unkB6 = D_800F6CD4_ovl18[*(s16*)(arg0 + 0x18)][1];
        d->unkF4 = 1;
    }
}

#define D_800EEC60_ovl00 func_800EF0E8_ovl18
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

extern s32 func_8002B5B4(s32);
extern u8* find_free_visual_obj(void);
#define D_800D1C00_as_Data4 (*(PlaythroughStateData4*)&g_playthrough_state)

void func_800EF0F0_ovl18(u8* obj) {
    s32* tbl;
    s32 a;
    s32 b;
    s32 i;
    s32 n;
    s32 v;
    VisualObj* c;

    obj[0] = 0x41;
    obj[0x16] = 4;
    obj[0x15] = 0;
    *(u16*)(obj + 0x40) = D_80098118[func_8002B5B4(0x99)] >> 7;
    a = func_8002B5B4(0x99);
    tbl = D_1F800020.s32s;
    *(s32*)(obj + 0x3C) = (s32)tbl + tbl[a];
    a = func_8002B5B4(0x99);
    b = func_8002B5B4(0x99);
    *(u16*)(obj + 0x42) = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    *(u8**)(obj + 0x30) = D_800F75B0_ovl18;
    *(u8**)(obj + 0x68) = D_800F75E8_ovl18;
    obj[0x75] = 0;
    if (obj[2] & 0x10) {
        for (i = 8, n = 0; i < 16; i++) {
            if (D_800D1C00_as_Data4.f26[i] != 0) {
                n++;
            }
        }
        if (n >= 8) {
            obj[4] = 1;
            obj[5] = 0;
            obj[2] = obj[2] & 0xF;
            set_animation(obj, 9);
            ((s32(*)())func_80028B18)(0, 0xD30, 0x5D0, D_800F75EC_ovl18);
            D_8009A244 = 1;
            c = find_free_visual_obj();
            if (c != 0) {
                c->base.active = 0x41;
                c->base.id = 0x18;
                c->base.unk2 = 0;
                c->ext.visual_ovl18_1.unk16 = 3;
                c->ext.visual_ovl18_1.unk15 = 0;
                c->ext.visual_ovl18_1.unk14 = obj[0x14];
                c->base.x_pos.u.hi = *(u16*)(obj + 0xA);
                c->base.y_pos.u.hi = *(u16*)(obj + 0xE);
                c->ext.visual_ovl18_1.unk42 = *(u16*)(obj + 0x42);
                c->ext.visual_ovl18_1.unk40 = *(u16*)(obj + 0x40);
                c->ext.visual_ovl18_1.unk3C = *(s32*)(obj + 0x3C);
                c->ext.visual_ovl18_1.unk30 = *(s32*)(obj + 0x30);
                c->ext.visual_ovl18_1.unk50 = obj;
            }
            c = find_free_visual_obj();
            if (c != 0) {
                c->base.active = 0x41;
                c->base.id = 0x18;
                c->base.unk2 = 2;
                c->ext.visual_ovl18_1.unk16 = 1;
                c->ext.visual_ovl18_1.unk15 = 0;
                c->ext.visual_ovl18_1.unk14 = obj[0x14];
                c->base.x_pos.u.hi = *(u16*)(obj + 0xA);
                c->base.y_pos.u.hi = *(u16*)(obj + 0xE);
                c->ext.visual_ovl18_1.unk42 = *(u16*)(obj + 0x42);
                c->ext.visual_ovl18_1.unk40 = *(u16*)(obj + 0x40);
                c->ext.visual_ovl18_1.unk3C = *(s32*)(obj + 0x3C);
                c->ext.visual_ovl18_1.unk30 = *(s32*)(obj + 0x30);
                c->ext.visual_ovl18_1.unk50 = obj;
            }
        } else {
            obj[4] = 2;
        }
        return;
    }
    v = D_800D1C00_as_Data4.f26[(s8)obj[2] + 6];
    if (v != 1) {
        if (v < 2) {
            if (v == 0) {
                obj[2] = obj[2] & 0xF;
                obj[4] = 1;
                obj[5] = 0;
                set_animation(obj, 4);
                c = find_free_visual_obj();
                if (c != 0) {
                    c->base.active = 0x41;
                    c->base.id = 0x18;
                    c->base.unk2 = 0;
                    c->ext.visual_ovl18_1.unk16 = 3;
                    c->ext.visual_ovl18_1.unk15 = 0;
                    c->ext.visual_ovl18_1.unk14 = obj[0x14];
                    c->base.x_pos.u.hi = *(u16*)(obj + 0xA);
                    c->base.y_pos.u.hi = *(u16*)(obj + 0xE);
                    c->ext.visual_ovl18_1.unk42 = *(u16*)(obj + 0x42);
                    c->ext.visual_ovl18_1.unk40 = *(u16*)(obj + 0x40);
                    c->ext.visual_ovl18_1.unk3C = *(s32*)(obj + 0x3C);
                    c->ext.visual_ovl18_1.unk30 = *(s32*)(obj + 0x30);
                    c->ext.visual_ovl18_1.unk50 = obj;
                }
                c = find_free_visual_obj();
                if (c != 0) {
                    c->base.active = 0x41;
                    c->base.id = 0x18;
                    c->base.unk2 = 2;
                    c->ext.visual_ovl18_1.unk16 = 1;
                    c->ext.visual_ovl18_1.unk15 = 0;
                    c->ext.visual_ovl18_1.unk14 = obj[0x14];
                    c->base.x_pos.u.hi = *(u16*)(obj + 0xA);
                    c->base.y_pos.u.hi = *(u16*)(obj + 0xE);
                    c->ext.visual_ovl18_1.unk42 = *(u16*)(obj + 0x42);
                    c->ext.visual_ovl18_1.unk40 = *(u16*)(obj + 0x40);
                    c->ext.visual_ovl18_1.unk3C = *(s32*)(obj + 0x3C);
                    c->ext.visual_ovl18_1.unk30 = *(s32*)(obj + 0x30);
                    c->ext.visual_ovl18_1.unk50 = obj;
                }
                goto end; // !FAKE: goto kept for the matching branch layout
            }
        }
    } else {
        obj[2] = obj[2] & 0xF;
        obj[4] = 1;
        obj[5] = 1;
        set_animation(obj, 4);
        D_800D1C00_as_Data4.f26[((s8*)obj)[2] + 6] = 2;
        c = find_free_visual_obj();
        if (c != 0) {
            c->base.active = 0x41;
            c->base.id = 0x18;
            c->base.unk2 = 1;
            c->ext.visual_ovl18_1.unk16 = 3;
            c->ext.visual_ovl18_1.unk15 = 0;
            c->ext.visual_ovl18_1.unk14 = obj[0x14];
            c->base.x_pos.u.hi = *(u16*)(obj + 0xA);
            c->base.y_pos.u.hi = *(u16*)(obj + 0xE);
            c->ext.visual_ovl18_1.unk42 = *(u16*)(obj + 0x42);
            c->ext.visual_ovl18_1.unk40 = *(u16*)(obj + 0x40);
            c->ext.visual_ovl18_1.unk3C = *(s32*)(obj + 0x3C);
            c->ext.visual_ovl18_1.unk30 = *(s32*)(obj + 0x30);
            c->ext.visual_ovl18_1.unk50 = obj;
        }
        goto end; // !FAKE: goto kept for the matching branch layout
    }
    obj[4] = 1;
    obj[5] = 1;
    obj[2] = obj[2] & 0xF;
    set_animation(obj, 4);
end:
    obj[6] = 0;
    obj[7] = 0;
}
#undef D_800D1C00_as_Data4

s32 func_800EF57C_ovl18(MainObj* arg0, MainObj* arg1) {
    Ovl18Hit* h1;
    Ovl18Hit* h0;
    u16 x1;
    u8 w1;
    u8 w0;
    s16 y0;
    s16 y1;
    s16 d;
    s16 r;

    h1 = (Ovl18Hit*)arg1->terrain_box;
    if (h1 == 0) {
        return 0;
    }
    h0 = (Ovl18Hit*)arg0->terrain_box;
    w0 = h0->w;
    w1 = h1->w;
    x1 = arg1->base.x_pos.i.hi;
    r = arg0->base.x_pos.i.hi - (w0 - 0x10);
    if (r > (s16)(x1 - w1)) {
        return 0;
    }
    r = arg0->base.x_pos.i.hi + (w0 - 0x10);
    if (r < (s16)(x1 + w1)) {
        return 0;
    }
    y0 = arg0->base.y_pos.i.hi + h0->y;
    y1 = arg1->base.y_pos.i.hi + h1->y;
    d = (y0 - y1) < 0 ? (y1 - y0) : (y0 - y1);
    return ((Ovl18Hit*)((volatile MainObj*)arg0)->terrain_box)->h +
               ((Ovl18Hit*)arg1->terrain_box)->h >=
           d; // !FAKE: volatile read keeps the target's reload
}
