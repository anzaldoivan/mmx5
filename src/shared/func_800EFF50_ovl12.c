#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"

#if VERSION < VER_US
#define SPAWN_SOUND 0x36 /* JP */
#else
#define SPAWN_SOUND 0x37
#endif

void func_800EFF50_ovl12(ObjEFF50* self) {
    ObjEFF50* obj;

    if (self->unk45 != 0) {
        play_sound(2, SPAWN_SOUND, self);
        play_sound(2, 0x43, self);
        obj = func_8002D1A4();
        if (obj != 0) {
            obj->unk0 = 0x41;
            obj->unk1 = 0x18;
            obj->unk2 = 0;
            obj->unk7C = self;
        }
        self->unk7 = 0;
        self->unk6++;
    }
}
