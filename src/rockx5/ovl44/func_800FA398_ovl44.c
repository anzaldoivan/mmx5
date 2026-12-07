#include "types.h"

extern signed char D_8009A424;
extern void start_xa_bgm(s32, s32);

void func_800FA398_ovl44(Ovl45State* s) {
    if (D_8009A424 == 0) {
        s->unk4 = 0;
        s->unk1++;
        start_xa_bgm(0x1A, 0x7F);
    }
}
