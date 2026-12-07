#include "types.h"

extern void start_fade_in(s32);
extern void start_xa_bgm(s32, s32);
extern void build_select_slots_ovl20(u8* arg0);

void start_stage_select_bgm_ovl20(u8* arg0) {
    s32 id;
    s32 i;
    s32 n;
    u8 bits;
    u8 t;

    start_fade_in(8);
    id = 0x16;
    if (arg0[0x79] >= 5) {
        id = 0x17;
        if (arg0[0x10F] == 3) {
            bits = arg0[0x4C];
            for (i = 0, n = 0; i < 8; i++) {
                if ((bits >> i) & 1) {
                    n++;
                }
            }
            if (n == 6) {
                t = arg0[0x194];
                if (t == 0xB || t == 0xC || t == 0xF) {
                    id = 0x16;
                }
            }
        }
    }
    start_xa_bgm(id, 0x73);
    arg0[2] = 0;
    arg0[1]++;
    build_select_slots_ovl20(arg0);
}
