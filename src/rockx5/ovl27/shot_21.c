#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl27.h"

#define D_800F4844_ovl05 D_800FDB98_ovl27

#define func_800EEA80_ovl05 func_800F9B54_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800FDBC4_ovl27

#define func_800EEA80_ovl05 func_800F9B90_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800FDBD8_ovl27

#define func_800EEA80_ovl05 func_800F9BCC_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl27.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F9C08_ovl27(ShotObj* a0) {
    u8* p;

    D_1F80004C.bytes[0x8D] = a0->base.unk5;
    D_800FDA7C_ovl27[(s8)a0->base.unk5](a0);
    if ((s8)a0->base.unk5 != 2) {
        p = D_1F80004C.bytes;
        a0->unk5C = p[0x87] + (p[0x85] + (p[0x84] + p[0x86]));
        if ((*(s8*)&a0->unk5C) == 0) {
            g_Player.no_damage = 1;
            a0->base.unk4 = 2;
            a0->base.unk5 = 0;
        }
    }
}

#define D_800FA214_ovl00 D_800FDA90_ovl27

#define func_800EEB64_ovl00 func_800F9CB4_ovl27
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_800F9CF0_ovl27(ShotObj* arg0) {
    ((s32(*)())start_player_event)(0x14, g_Player.facing);
    arg0->base.unk5++;
}

extern u8* alloc_class3_slot(void);

void func_800F9D2C_ovl27(ShotObj* a0) {
    EffectObj* p;
    u8* base;

    p = alloc_class3_slot();
    if (p != 0) {
        base = background_objects.u;
        p->base.active = 1;
        p->base.id = 0x1A;
        p->base.x_pos.i.hi = *(s16*)(base + 0xA) + 0xA0;
        p->base.y_pos.i.hi = *(s16*)(base + 0xE) + 0x78;
        *(u8**)(D_1F80004C.bytes + 0x80) = p;
    }
    a0->base.unk5++;
}

void func_800F9DAC_ovl27(u8* a0) {
    u8* p;

    if (**(s8**)(D_1F80004C.bytes + 0x80) == 0) {
        p = g_playthrough_state.u;
        p[0xF] = 0x10;
        p[0x24] = 0;
        *(s32*)(p + 0x20) = 0;
        ZeroObjectState(a0);
    }
}

#define D_800EEBA0_ovl00 func_800F9E00_ovl27
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/shots/func_800F9E20_ovl27.c"
