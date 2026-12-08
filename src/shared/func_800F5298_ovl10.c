#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F5298_ovl10(Obj5298* obj) {
    Ent9A1F8* base;

    if (--obj->unk7C == 0) {
        base = background_objects.ent;
        if (obj->unkA < (base + (s8)g_Player.bg_offset)->unkA + 0xA0) {
            obj->unk15 = 0x40;
        } else {
            obj->unk15 = 0;
        }
        obj->unk85 = 1;
        set_animation(obj, 2);
        obj->unk5 = 4;
        obj->unk6 = 0;
    }
}
