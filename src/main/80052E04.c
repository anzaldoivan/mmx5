#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"

extern void func_80032CEC();
#define D_800EEBA0_ovl00 func_80052E04
#define func_8002D720 func_80032CEC
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_80052E24
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_80052E44(u8* o) {
    PlayerObj* g;

    o[0x5C] = 0xF;
    ((s8*)o)[0x60] = -8;
    *(u8**)(o + 0x58) = D_80075520;
    g = &g_Player;
    o[0x61] = 0;
    o[0x14] = g->bg_offset;
    *(s32*)(o + 0x18) = *(s32*)(o + 0x8);
    *(s32*)(o + 0x1C) = *(s32*)(o + 0xC);
    *(u8**)(o + 0x30) = D_8007BD08;
    o[0x16] = 3;
    *(s32*)(o + 0x54) = 0;
    *(s32*)(o + 0x50) = 0;
    *(s32*)(o + 0x68) = 0;
    if (g->character == 0) {
        if (g->parts & 0x400) {
            o[0x85] = 1;
        } else {
            o[0x85] = 0;
        }
    } else if ((g_unlock_flags & 0x10) || (g->parts & 0x400)) {
        o[0x85] = 1;
    } else {
        o[0x85] = 0;
    }
    set_animation(o, 4);
    o[0x67] = 1;
    *(s32*)(o + 0x80) = 0xE10;
    *(s32*)(o + 0x20) = 0;
    *(s32*)(o + 0x28) = 0;
    *(s32*)(o + 0x24) = 0;
    *(s32*)(o + 0x2C) = 0;
    o[4] = 1;
    o[5] = 2;
    o[6] = 0;
}

void func_80052F60(u8* obj) {
    s16 x;
    s32 d;
    u8* p;

    x = *(s16*)(obj + 0xA);
    p = background_objects.u;
    obj[3] = 0;
    d = x - *(s16*)(p + 0xA);
    if (d < 0x20) {
        return;
    }
    if (d >= 0x121) {
        return;
    }
    {
        d = *(s16*)(obj + 0xE) - *(s16*)(p + 0xE);
        if (d < 0x20) {
            return;
        }
        if (d >= 0xD1) {
            return;
        }
        {
            if (g_Player.x_pos.i.hi < x) {
                obj[0x84] = 0;
                obj[0x15] = 0;
            } else {
                obj[0x84] = 1;
                obj[0x15] = 0x40;
            }
            if (((s8*)obj)[2] == 1) {
                set_animation(obj, 5);
            } else {
                set_animation(obj, 0);
            }
            obj[6]++;
        }
    }
}

void func_80053038(u8* obj) {
    PlayerObj* p;
    PlayerObj* q;
    PlayerObj* r;
    PlayerObj* t;
    s32 d;

    p = &g_Player;
    d = p->y_pos.i.hi - *(s16*)(obj + 0xE);
    if (d >= 0) {
        if (d < 4) {
            *(s32*)(obj + 0x24) = 0;
        } else {
            goto block_4; // !FAKE: goto kept for the matching branch layout
        }
    } else if ((*(s16*)(obj + 0xE) - p->y_pos.i.hi) >= 4) {
    block_4: // !FAKE: label kept for the matching branch layout
        q = &g_Player;
        if (q->y_pos.i.hi >= *(s16*)(obj + 0xE)) {
            *(s32*)(obj + 0x24) = 0xFFFF0000;
        } else {
            *(s32*)(obj + 0x24) = 0x10000;
        }
    } else {
        *(s32*)(obj + 0x24) = 0;
    }
    move_object(obj);
    if (obj[0x84] == 0) {
        r = &g_Player;
        if (r->x_pos.i.hi > *(s16*)(obj + 0xA)) {
            obj[0x84] = 1;
            *(s16*)(obj + 0x7C) = 0x1E;
            obj[6]++;
        }
    } else if (t = &g_Player, t->x_pos.i.hi < *(s16*)(obj + 0xA)) {
        obj[0x84] = 0;
        *(s16*)(obj + 0x7C) = 0x1E;
        obj[6]++;
    }
}
