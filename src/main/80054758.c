#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"

void func_80054758(u8* obj, u8* arg1) {
    u8* p;

    if (*(s8*)(obj + 0x45) < 2) {
        animate_object(obj);
        if (*(s8*)(obj + 0x45) == 1) {
            play_sound(0, 0x11, obj);
            obj[0x45] = 0;
        }
        return;
    }
    arg1[0x10] = 0;
    arg1[0x12] = 0;
    p = background_objects.u;
    *(s16*)(p + 0x26) = *(u16*)(obj + 0xA);
    *(s16*)(p + 0x24) = *(u16*)(obj + 0xA);
    *(s32*)(obj + 0x84) = 0xA400;
    switch (*(s8*)(obj + 2)) {
    case 1: {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x50;
    } break;
    case 10: {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x10;
    } break;
    case 12: {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x60;
    } break;
    case 4: {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x530;
    } break;
    case 3: {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x170;
    } break;
    case 5: {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) - 0x10;
    } break;
    case 9: {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x110;
    } break;
    case 14: {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x130;
    } break;
    case 7:
        if (g_stage.s == 0x10) {
            u8* p = background_objects.u;
            *(s16*)(p + 0x26) = *(u16*)(obj + 0xA) - 0x60;
            *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) - 0x60;
            *(s32*)(obj + 0x84) = 0x14800;
        } else if (g_stage.s == 0x11) {
            u8* p = background_objects.u;
            *(s16*)(p + 0x26) = *(u16*)(obj + 0xA) - 0x70;
            *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) - 0x70;
            *(s32*)(obj + 0x84) = 0x14800;
        } else if (g_stage.s == 0x12) {
            u8* p = background_objects.u;
            *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x150;
        } else if (g_stage.s == 0xC) {
            u8* p = background_objects.u;
            *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x290;
        }
        break;
    case 8:
        if (g_stage.s == 0x10) {
            u8* p = background_objects.u;
            *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x90;
        } else if (g_stage.s == 0x11) {
            u8* p = background_objects.u;
            *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x10;
        } else if (g_stage.s == 0x12) {
            u8* p = background_objects.u;
            *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x30;
        }
        break;
    case 2:
    case 11:
    case 13: {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = *(u16*)(obj + 0xA) + 0x30;
    } break;
    }
    if (*(s8*)(obj + 2) == 5) {
        u8* p = background_objects.u;
        *(s16*)(p + 0x26) -= 0x10;
    }
    if (*(s8*)(obj + 2) == 6) {
        u8* p = background_objects.u;
        *(s16*)(p + 0x24) = 0xCA0;
        *(s16*)(p + 0x2E) = 0xC0;
        *(s16*)(p + 0x26) += 0x10;
    }
    obj[5] = 3;
}

s32 func_800549E8(MainObj* obj) {
    MainObj* arg0 = obj;
    PlayerObj* p = &g_Player;
    s16 bx;
    s16 ax;
    s16 d;
    s16 ot;
    s16 pt;
    s16 ob;
    s16 pb;

    if ((s8)p->unkA4 != 0 || p->action == 3) {
        return 0;
    }
    if (p->character != 0) {
        if (p->attacking != 0) {
            return 0;
        }
        if (p->unk14B == -1) {
            goto test_x; // !FAKE: goto kept for the matching branch layout
        }
    }
    if ((s8)p->no_damage != 0) {
        return 0;
    }
test_x:
    if (p->x_pos.i.hi > arg0->base.x_pos.i.hi) {
        return 0;
    }
    ax = arg0->base.x_pos.u.hi + ((X5Data*)arg0->terrain_box)->a;
    bx = p->x_pos.u.hi + ((X5Data*)p->terrain_box)->a;
    d = (ax - bx) < 0 ? bx - ax : ax - bx;
    if (((X5Data*)arg0->terrain_box)->c + ((X5Data*)p->terrain_box)->c < d) {
        return 0;
    }
    ot = ((X5Data*)arg0->terrain_box)->b +
         (arg0->base.y_pos.u.hi - ((X5Data*)arg0->terrain_box)->d);
    pt = ((X5Data*)p->terrain_box)->b +
         (p->y_pos.u.hi - ((X5Data*)p->terrain_box)->d);
    if (ot > pt) {
        return 0;
    }
    ob = ((X5Data*)arg0->terrain_box)->b +
         (arg0->base.y_pos.u.hi + ((X5Data*)arg0->terrain_box)->d);
    pb = ((X5Data*)p->terrain_box)->b +
         (p->y_pos.u.hi + ((X5Data*)p->terrain_box)->d);
    return ob >= pb;
}
