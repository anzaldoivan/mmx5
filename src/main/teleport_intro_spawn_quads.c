/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8005400C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/effects/effect_27_teleport_intro.c:teleport_intro_spawn_quads, AGPL-3.0; proven shared with X6 by exact signature 6c6bde588dbe (see THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define NULL ((void*)0)

void teleport_intro_spawn_quads(ObjEEBEC* self) {
    Class6Obj* obj;
    u32 var_i;

    switch (self->unk5) {
    case 0:
        obj = alloc_class6_slot();
        if (obj != NULL) {
            (*(s8*)&obj->base.active) = 0x81;
            obj->base.id = 7;
            obj->base.unk2 = 0;
            obj->ext.class6_main_2.unk58 = self;
        }
        self->unk5 = 1;
        self->unk14++;
        return;
    case 1:
        var_i = 0;
        // spawn blue quads behind "READY"
        if (self->unk14 == 0) {
            self->unk14 = 0;
            do {
                obj = alloc_class6_slot();
                if (obj != NULL) {
                    (*(s8*)&obj->base.active) = 0x81;
                    obj->base.id = 7;
                    obj->base.unk2 = 1;
                    obj->base.unk7 = var_i;
                    obj->ext.class6_main_2.unk58 = self;
                    self->unk14++;
                }
                var_i += 1;
            } while (var_i < 0xA);
            self->unk5 = 2;
            return;
        }
        return;
    case 2:
        var_i = 0;
        if (self->unk14 == 0) {
            self->unk14 = 0;
            do {
                obj = alloc_class6_slot();
                if (obj != NULL) {
                    (*(s8*)&obj->base.active) = 0x81;
                    obj->base.id = 7;
                    obj->base.unk2 = 2;
                    obj->base.unk7 = random_byte() & 3;
                    obj->ext.class6_main_2.unk58 = self;
                    self->unk14++;
                }
                var_i += 1;
            } while (var_i < 8);
            self->unk5 = 3;
            return;
        }
        break;
    case 3:
        if (self->unk14 == 0) {
            self->unk14 = 0;
            ((EffectObj*)self)->ext.effect_main_6.unk16 = 1;
        }
        break;
    }
}
