#include "types.h"

extern void start_xa_bgm(s32, s32);

void start_virus_scene_bgm_ovl43(u8* arg0) {
    arg0[1]++;
    start_xa_bgm(0x1A, 0x7F);
}
