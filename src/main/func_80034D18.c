#include "types.h"
#include "mmx5/globals.h"

extern s8 D_8009A424;
extern void start_fade_out(s8 arg);
extern void func_80021F10(u8* arg0);
extern void func_800183B4(void);
extern void start_fade_in(s32);

void func_80034D18(u8* o) {
    s32 t;

    t = *(s8*)(o + 6);
    switch (t) {
    case 0:
        start_fade_out(8);
        goto inc; // !FAKE: goto kept for the matching branch layout
    case 1:
        if (D_8009A424 == 0) {
            o[6]++;
        }
        goto call; // !FAKE: goto kept for the matching branch layout
    case 2:
        func_80021F10(o);
        break;
    case 3:
        func_800183B4();
        start_fade_in(8);
    inc:
        t = o[6];
        t++;
        o[6] = t;
    call:
        func_800272DC();
        break;
    case 4:
        if (D_8009A424 == 0) {
            o[6] = 0;
            o[5] = o[0x30];
        } else {
            func_800272DC();
        }
        break;
    }
}
