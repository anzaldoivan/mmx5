#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl10.h"

extern void func_80017768(void);

void func_800EECDC_ovl10(u8* arg0) {
    u8* p;
    u8* s;

    PlayerObj* o;
    s16 y;

    s = g_playthrough_state.u;
    switch ((s8)s[0x1D]) {
    case 1:
    case 2:
        if (g_Player.y_pos.i.hi < 0x301) {
            u8* q = background_objects.u;
            *(s16*)(q + 0xE8) = 0x320;
            q[0xF4] = 1;
        } else {
            u8* q = background_objects.u;
            *(s16*)(q + 0xE8) = 0x4B0;
            q[0xF4] = 1;
        }
        break;
    case 3:
        o = &g_Player;
        if (o->y_pos.i.hi > 0x300) {
            if (o->x_pos.i.hi > 0xF30) {
                u8* q = background_objects.u;
                *(s16*)(q + 0xE8) = 0x76C;
                q[0xF4] = 1;
            } else {
                u8* q = background_objects.u;
                *(s16*)(q + 0xE8) = 0x4B0;
                q[0xF4] = 1;
            }
        } else {
            u8* q = background_objects.u;
            *(s16*)(q + 0xE8) = 0x320;
            q[0xF4] = 1;
        }
        break;
    case 4:
    case 5:
        if (g_Player.x_pos.i.hi > 0xF30) {
            u8* q = background_objects.u;
            *(s16*)(q + 0xE8) = 0x76C;
            q[0xF4] = 1;
        } else {
            u8* q = background_objects.u;
            *(s16*)(q + 0xE8) = 0x4B0;
            q[0xF4] = 1;
        }
        break;
    }
    p = g_playthrough_state.u;
    if (((s8*)arg0)[4] == 0 && ((s8*)p)[0x2F] == 0) {
        o = &g_Player;
        if ((u16)(o->x_pos.u.hi - 0x1040) < 0x190) {
            y = o->y_pos.i.hi;
            if (y >= 0x3E0) {
                if (y < 0x480) {
                    if (g_camera_y.s == 0x3C0) {
                        func_80028B18(0, 0x10A0, 0x3B0, D_800FAA78_ovl10);
                        arg0[4] = 1;
                        func_80017768();
                        p[0x2F] = 1;
                    }
                }
            }
        }
    }
}

extern s32 func_8002B5B4(s32);

void func_800EEE7C_ovl10(u8* a0) {
    s32 r0;
    s32 r1;
    s8 v;

    a0[4] = 1;
    a0[6] = 0;
    a0[0x14] = 0;
    *(u8**)(a0 + 0x30) = D_800FAB24_ovl10;
    *(u16*)(a0 + 0x40) = D_80098118[func_8002B5B4(0x9A)] >> 7;
    r0 = func_8002B5B4(0x9A);
    r1 = func_8002B5B4(0x9A);
    *(u16*)(a0 + 0x42) = ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
    *(s32*)(a0 + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x9A)];
    v = ((s8*)a0)[2];
    if (v == 5) {
        a0[0x16] = v;
    } else {
        a0[0x16] = 0x11;
    }
    set_animation(a0, ((s8*)a0)[2]);
}
