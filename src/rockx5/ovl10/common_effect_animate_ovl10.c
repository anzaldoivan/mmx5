/* Adapted from mmx6 @c1c892d src/shared/rock_10/func_800EA0DC.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/misc/misc_01_common_effect.c:common_effect_animate, AGPL-3.0; proven shared with X6 by exact signature ed471c96b830 (see THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/globals.h"
#define ANIMATED_OBJECT(object) ((X4_Obj*)(object))
#define BASE_OBJECT(object) ((X4_Obj*)(object))
#define animate_object ((void (*)(X4_Obj*))animate_object)

void common_effect_animate_ovl10(ShotObj* self) {
    animate_object(ANIMATED_OBJECT(self));
    if (self->unk45 != 0) {
        self->base.unk4 = 2;
    }
    is_on_screen(BASE_OBJECT(self));
}
#undef animate_object
