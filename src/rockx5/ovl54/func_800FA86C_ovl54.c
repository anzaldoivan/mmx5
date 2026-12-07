#include "types.h"

extern void start_xa_bgm(s32, s32);

void func_800FA86C_ovl54(u8* o) {
    if (++*(s16*)(o + 4) >= 10) {
        start_xa_bgm(0x1B, 0x7F);
        o[1]++;
    }
}
