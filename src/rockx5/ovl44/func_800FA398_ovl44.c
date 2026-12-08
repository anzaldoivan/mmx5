#include "types.h"

extern signed char g_fade_dir;
extern void start_xa_bgm(s32, s32);

void func_800FA398_ovl44(Ovl45State* s) {
    if (g_fade_dir == 0) {
        s->unk4 = 0;
        s->unk1++;
        start_xa_bgm(0x1A, 0x7F);
    }
}
