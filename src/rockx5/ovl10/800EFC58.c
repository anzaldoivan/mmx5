#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"

#define D_800EEBA0_ovl00 func_800EFC58_ovl10
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl10.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800EFC78_ovl10(u8* obj) {
    s8 ev;

    animate_object(obj);
    ev = *(s8*)(obj + 0x45);
    if (ev == 1) {
        if (*(s8*)(obj + 2) != 0) {
            *(u8**)(obj + 0x68) = D_800FB364_ovl10;
            set_animation(obj, 4);
        } else {
            *(u8**)(obj + 0x68) = D_800FB370_ovl10;
            set_animation(obj, 1);
        }
        obj[6]++;
    } else if (ev == 10) {
        play_sound(2, 0x5D, obj);
    } else if (ev == 20) {
        play_sound(2, 0x5E, obj);
    }
}

void func_800EFD38_ovl10(u8* a0) {
    if (*(s16*)(a0 + 0x7C) != 0) {
        *(s16*)(a0 + 0x7C) -= 1;
        return;
    }
    a0[6]++;
}

void func_800EFD64_ovl10(ShotObj* self) {
    animate_object(self);
    if (self->unk45 == 1) {
        self->base.unk6 = 0;
    }
}

#define D_8007BD4C D_800FB388_ovl10

#define func_800532E0 func_800EFD9C_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
