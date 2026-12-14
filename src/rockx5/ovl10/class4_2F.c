#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"

extern void func_800F9E98_ovl10(Class4Obj* obj);
extern int despawn_placement_object();

void func_800F9F9C_ovl10(Class4Obj* obj) {
    if (*(s8*)&obj->base.unk4 == 0) {
        func_800F9E98_ovl10(obj);
    } else {
        animate_object(obj);
        if (is_off_screen(obj, 0x80, 0x80) == 0) {
            func_8002D9EC(obj, 0x80, 0x80);
        } else {
            despawn_placement_object(obj);
        }
    }
}
