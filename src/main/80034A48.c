#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl00.h"

#define D_800FA214_ovl00 D_80073398

#define func_800EEB64_ovl00 func_80034A48
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_80034A84(u8* a0) {
    s32 s;
    s32 t;

    if (D_800C9320.h & 0x100) {
        t = ((s8*)a0)[5];
        if (t < 3) {
            *(s32*)(a0 + 0x30) = t;
            a0[5] = 6;
            a0[6] = 0;
        }
    }
    s = ((s8*)a0)[5];
    D_800733A4[s](a0);
    if (s != 7) {
        if (((s8*)a0)[5] < 5) {
            func_800272DC();
        }
        if (((s8*)a0)[5] == 7) {
            func_800272DC();
        }
    }
}

#define D_800FA214_ovl00 D_800733F4

#define func_800EEB64_ovl00 func_80034B48
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

extern void stop_sound(u8, u8);
extern void start_fade_out(s8 arg);
extern s32 func_800272B4(void);

void leave_stage_play(u8* arg0) {
    stop_sound(0xFF, 0);
    start_fade_out(8);
    func_800272B4();
    arg0[5] = 1;
}

void func_80034BC8(u8* a0) {
    s8 v;

    if (g_fade_dir == 0) {
        v = ((s8*)a0)[0x14];
        a0[4] = 1;
        a0[5] = 0;
        if (v >= 13) {
            a0[5] = 2;
        } else if (v >= 10) {
            a0[5] = 1;
        }
    }
    func_800272DC();
}

extern void start_fade_out(s8 arg);
extern void func_8002BD34(u8* arg0);
extern void func_800183B4(void);
extern void start_fade_in(s32);

void leave_to_pad_config(u8* o) {
    s32 t;

    t = *(s8*)(o + 6);
    switch (t) {
    case 0:
        start_fade_out(8);
        goto inc; // !FAKE: goto kept for the matching branch layout
    case 1:
        if (g_fade_dir == 0) {
            o[6]++;
        }
        goto call; // !FAKE: goto kept for the matching branch layout
    case 2:
        func_8002BD34(o);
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
        if (g_fade_dir == 0) {
            o[5] = 2;
            o[6] = 0;
        } else {
            func_800272DC();
        }
        break;
    }
}
