#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"
#include "mmx5/system.h"

#if VERSION < VER_US
#define SPAWN_SOUND 0x36 /* JP */
#else
#define SPAWN_SOUND 0x37
#endif

void func_800EFF50_ovl12(MainObj* self) {
    MainObj* obj;

    if (self->unk45 != 0) {
        play_sound(2, SPAWN_SOUND, self);
        play_sound(2, 0x43, self);
        obj = func_8002D1A4();
        if (obj != 0) {
            obj->base.active = 0x41;
            obj->base.id = 0x18;
            obj->base.unk2 = 0;
            // !FAKE: 4-byte write of unk7C
            *(void**)&obj->ext.main_3B.unk7C = self;
        }
        self->base.unk7 = 0;
        self->base.unk6++;
    }
}
