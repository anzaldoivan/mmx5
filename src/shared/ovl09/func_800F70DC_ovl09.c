#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F70DC_ovl09(ShotObj* obj) {
    u8* p;

    damage_player(obj);
    if (--obj->ext.shot_ovl09_2.unk8C == 0) {
        obj->base.unk4 = 2;
    }
    p = *(u8**)(obj->ext.shot_ovl09_2.unk7C + 0x80);
    if (*(signed char*)(p + 5) == 11 || *(signed char*)(p + 4) == 2) {
        obj->base.unk4 = 2;
    }
    func_8002D9EC(obj, 0x10, 0x10);
    animate_object(obj);
    move_object(obj);
}
