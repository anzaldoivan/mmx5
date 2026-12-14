#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

#include "shared/ovl09/func_800F70DC_ovl09.c"

#define D_800EEBA0_ovl00 func_800F7174_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F7194_ovl09(EffectObj* arg0) {
    u8* p = background_objects.u;
    u8* q;
    u8* r;
    s32 d;
    s32 acc;
    s32 n;
    s32 m;

    if (*(s32*)(p + 0x14) != *(s32*)(p + 0x8)) {
        d = *(u16*)(p + 0xA) - *(u16*)(p + 0x16);
        arg0->ext.effect_ovl09_1.unk16 = d;
        if ((s16)d >= 0) {
            if ((s16)d >= 8) {
                arg0->ext.effect_ovl09_1.unk16 = 8;
            }
        } else if ((s16)d < -8) {
            arg0->ext.effect_ovl09_1.unk16 = -8;
        }
        acc = arg0->ext.effect_ovl09_1.unk15 +
              (*(u8*)&arg0->ext.effect_ovl09_1.unk16);
        arg0->ext.effect_ovl09_1.unk15 = acc;
        if ((s8)acc >= 0) {
            if ((s8)acc >= 8) {
                n = arg0->ext.effect_ovl09_1.unk14 - 1;
                arg0->ext.effect_ovl09_1.unk14 = n;
                if ((s8)n < 0) {
                    arg0->ext.effect_ovl09_1.unk14 = 2;
                }
                goto shared; // !FAKE: goto kept for the matching branch layout
            }
        } else if ((s8)acc < -7) {
            n = arg0->ext.effect_ovl09_1.unk14 + 1;
            arg0->ext.effect_ovl09_1.unk14 = n;
            if ((s8)n >= 3) {
                arg0->ext.effect_ovl09_1.unk14 = 0;
            }
        shared: // !FAKE: label kept for the matching branch layout
            q = background_objects.u;
            m = (*(s8*)&arg0->ext.effect_ovl09_1.unk14);
            q[0xA0] = 1;
            *(s16*)(q + 0x5E) = m << 9;
            arg0->ext.effect_ovl09_1.unk15 = 0;
        }
        r = background_objects.u;
        *(s16*)(r + 0x62) = *(u16*)(r + 0xE) - 0x160;
    }
}
