#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

extern void func_800F486C_ovl04(u8* a0);
extern u8 D_80075CA0[];
extern u8 g_player_no_damage;
extern u8 D_80074EE0[];
extern void* D_80101C14_ovl04[];

void func_800F4CDC_ovl04(u8* p) {
    s32 r;
    s32 t;
    u8* g;

    if (*(s8*)(p + 0x5C) < (s8)(g_boss_bar_size / 3)) {
        if (*(s8*)(p + 5) != 4) {
            if (*(s8*)(p + 5) != 2) {
                p[6] = 0;
            }
            p[5] = 2;
        }
    }
    r = func_80031DD0(p);
    damage_player(p);
    t = p[0x8A];
    if (t != 0) {
        t--;
        p[0x8A] = t;
        if (t & 1) {
            *(u16*)(p + 0x42) |= 0x8000;
        } else {
            *(u16*)(p + 0x42) &= 0x7FFF;
        }
    } else {
        *(u8**)(p + 0x58) = D_80075CA0;
    }
    if (r < 0) {
        p[4]++;
        p[5] = 0;
        *(u16*)(p + 0x42) &= 0x7FFF;
        g_player_no_damage = 1;
        return;
    }
    if (r > 0 && r != 0x7F) {
        if (r == 0x19 || r == 0x1A) {
            p[0x8A] = 2;
        } else {
            p[0x8A] = 0x1E;
        }
        *(u8**)(p + 0x58) = D_80074EE0;
        if (r == 2 || r == 0xB || r == 0x21) {
            set_animation(p, 6);
            p[0x8D] = 0x3C;
            p[4] = 3;
            p[7] = 0;
            return;
        }
    }
    ((void (*)(u8*))D_80101C14_ovl04[*(s8*)(p + 5)])(p);
    g = g_Player;
    if (*(s8*)(g + 0xF3) == 0) {
        if (*(s8*)(p + 5) == 5) {
            func_800F486C_ovl04(p);
        }
    } else if (!(g[0xFA] == 2 || g[0xFA] == 3)) {
        if (*(s8*)(p + 5) == 5) {
            func_800F486C_ovl04(p);
        }
    }
    func_8002D9EC(p, 0x80, 0x80);
}
