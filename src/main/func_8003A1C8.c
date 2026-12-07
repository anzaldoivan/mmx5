#include "types.h"

extern void refresh_player_palette(u8* obj);

void func_8003A1C8(u8* p) {
    if (*(s8*)(p + 0x14B) > 0) {
        p[0x14B] = 0;
        p[0x154] = 0;
        refresh_player_palette(p);
    }
}
