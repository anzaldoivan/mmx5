#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl11.h"

#define D_800F4844_ovl05 D_800F968C_ovl11

#define func_800EEA80_ovl05 func_800EF450_ovl11
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl11.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800EF48C_ovl11(ShotObj* arg0) {
    arg0->base.on_screen = 0;
    arg0->base.unk4 = 1;
    arg0->unk50 = D_800F9614_ovl11;
    arg0->unk60 = 0x14;
}

void func_800EF4B0_ovl11(ShotObj* a0) {
    damage_player(a0);
    a0->base.unk4 = 2;
}

#define D_800EEBA0_ovl00 func_800EF4DC_ovl11
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800EF4FC_ovl11(u8* obj) {
    obj[3] = 1;
    *(s16*)(obj + 0x54) = 0;
    obj[4]++;
    set_animation(obj, 3);
}

void func_800EF534_ovl11(u8* obj) {
    animate_object(obj);
    if ((*(s16*)(obj + 0x54))++ >= 0x97 && *(s8*)(obj + 0x45) == 1) {
        ZeroObjectState(obj);
    } else {
        is_on_screen(obj);
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern s32 func_8002DFB0(void);
extern void func_8004FF94(s32, s32, s32, s32);

void func_800EF5A0_ovl11(ShotObj* arg0) {
    u8* base = background_objects.u;
    s16 x;
    s16 y;

    x = *(s16*)(base + 0xA);
    y = *(s16*)(base + 0xE);
    arg0->unk1C.b[1] = func_8002DFB0() % 4;
    switch (arg0->unk1C.b[1]) {
    case 0: // !FAKE: empty case rebalances the case tree (C0286)
        break;
    case 1:
        x += 0xA0;
        break;
    case 2:
        y += 0x78;
        break;
    case 3:
        x += 0xA0;
        y += 0x78;
        break;
    }
    x += func_8002DFB0() % 160;
    y += func_8002DFB0() % 120;
    func_8004FF94(0, x, y, 0xFF);
    if (!(D_8009A420_as_s32 & 3)) {
        play_sound(0, D_800F96B8_ovl11[random_byte() & 3], 0);
    }
}
