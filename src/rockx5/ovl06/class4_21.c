#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"

#define func_800EF4FC_ovl11 func_800F6948_ovl06
#define func_800EF534_ovl11 func_800F6A0C_ovl06

void func_800EF4FC_ovl11(u8* arg0);
void func_800EF534_ovl11(u8* arg0);
#define func_800EF410_ovl11 func_800F6908_ovl06
#include "shared/visuals/func_800EF410_ovl11.c"
#include "mmx5/ovl06.h"
#undef func_800EF410_ovl11
#undef func_800EF4FC_ovl11
#undef func_800EF534_ovl11

void func_800F6948_ovl06(u8* a0) {
    a0[3] = 1;
    if (((s8*)a0)[2] >= 8) {
        a0[0x47] = (random_byte() & 3) + 9;
    } else {
        a0[0x47] = (random_byte() & 3) + 4;
    }
    a0[0x16] = 1;
    *(s32*)(a0 + 0x2C) = 0x5000;
    *(s32*)(a0 + 0x20) = D_800FE9A8_ovl06[random_byte() & 7];
    *(s32*)(a0 + 0x24) = D_800FE9C8_ovl06[random_byte() & 7];
    a0[4]++;
    is_on_screen(a0);
}

extern s32 is_far_off_screen(u8* a0);

void func_800F6A0C_ovl06(u8* obj) {
    *(u16*)(obj + 0x42) &= 0x7FFF;
    if (is_far_off_screen(obj) == 0) {
        apply_object_motion(obj);
        obj[3] ^= 1;
        if (obj[3] != 0) {
            is_on_screen(obj);
        }
    } else {
        ZeroObjectState(obj);
    }
}

s32 func_800F6A7C_ovl06(void) {
    PlayerObj* p = &g_Player;
    s32 i;
    s16 x;
    s16 y;
    s16* q;
    s16* r;

    if ((s8)p->ride_state < 0) {
        return 0;
    }
    y = p->y_pos.i.hi;
    x = p->x_pos.i.hi;
    if (y < 0x170) {
        return 0;
    }
    i = 0;
    q = D_800FEAD4_ovl06;
    r = D_800FEAD4_ovl06 + 2;
    for (; i < 6; q += 4, i++, r += 4) {
        s16 x0 = q[0];
        s16 y0 = q[1];
        s16 x1 = *r;
        s16 y1 = q[3];
        if (x >= x0 && x1 >= x) {
            if (i < 4) {
                if (y >= y0 && y1 >= y) {
                    return 1;
                }
            } else if (y >= (s16)(y0 + (x - x0) * (y1 - y0) / (x1 - x0))) {
                return 1;
            }
        }
    }
    return 0;
}
