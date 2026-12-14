#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"

void func_800EFE84_ovl11(u8* a0) {
    u8* p;
    u8* q;
    u8* r;
    PlayerObj* t;
    u8* tbl;
    s32 v;
    s8 hi;

    animate_object(a0);
    if (((s8*)a0)[6] == 0) {
        q = a0 + 0x7C;
        q[9] = a0[0x85] - 1;
        p = q;
        if (q[9] == 0) {
            a0[0x85] = 4;
            t = &g_Player;
            v = t->hp.u;
            hi = v & 0x80;
            r = g_playthrough_state.u;
            tbl = r + 0x47;
            q = tbl;
            if ((v & 0x7F) >= ((s8*)tbl)[t->character]) {
                a0[6] = 1;
                t->hp.u = hi | tbl[t->character];
            } else {
                t->hp.u = hi | (v + 1);
            }
            play_sound(0, 0xD, 0);
            p[8] = a0[0x84] - 1;
            if (p[8] == 0) {
                a0[6] = 1;
            }
        }
    } else {
        func_800F03E0_ovl11(0);
        a0[4] = 3;
        a0[5] = 0;
        a0[0] &= 0xF7;
    }
}
