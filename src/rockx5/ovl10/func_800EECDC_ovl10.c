#include "types.h"
#include "mmx5/globals.h"

extern void func_80017768(void);
extern u8 D_800FAA78_ovl10[];

void func_800EECDC_ovl10(u8* arg0) {
    u8* p;
    u8* s;

    u8* o;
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
        o = (u8*)&g_Player;
        if (*(s16*)(o + 0xE) > 0x300) {
            if (*(s16*)(o + 0xA) > 0xF30) {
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
        o = (u8*)&g_Player;
        if ((u16)(*(u16*)(o + 0xA) - 0x1040) < 0x190) {
            y = *(s16*)(o + 0xE);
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
