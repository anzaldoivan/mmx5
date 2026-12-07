#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"
#define D_8009A420_as_Sel800218E0 (*(Sel800218E0*)&D_8009A420)
#define D_800C931C_as_Pad800218E0 (*(Pad800218E0*)&g_pad1_buttons)

extern void start_fade_out(s8 arg);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_80021318(Arg800218E0* a) {
    s16 lim;
    signed char* p;

    if (D_8009A420_as_Sel800218E0.unk4 == 0) {
        p = &D_8009A420_as_Sel800218E0.unk7.s;
        lim = a->unk8;
        if (D_800C931C_as_Pad800218E0.unk4 & 0x1000) {
            play_sound(0, 0xC, 0);
            if (D_8009A420_as_Sel800218E0.unk7.s == 0) {
                D_8009A420_as_Sel800218E0.unk7.s = lim;
            } else {
                D_8009A420_as_Sel800218E0.unk7.s--;
            }
        }
        if (D_800C931C_as_Pad800218E0.unk4 & 0x4000) {
            play_sound(0, 0xC, 0);
            if (*p == lim) {
                *p = 0;
            } else {
                (*p)++;
            }
        }
        if (D_800C931C_as_Pad800218E0.unk4 & CONFIRM_MASK) {
            play_sound(0, 0x22, 0);
            start_fade_out(8);
            a->unk1++;
        }
    }
}
