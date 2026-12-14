#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl09.h"

extern s32 func_8003240C(MainObj*);
extern void func_80032F70(MainObj*);
extern s32 func_800326BC(MainObj*);
extern void func_8003258C(MainObj*);

void func_800F74EC_ovl09(MainObj* self) {
    self->unk18.w = self->base.x_pos.val;
    self->unk1C.w = self->base.y_pos.val;
    D_800FB28C_ovl09[(s8)self->base.unk4](self);
    func_8003240C(self);
    func_80032F70(self);
    func_800326BC(self);
    func_8003258C(self);
    func_80033024(self);
}

extern s32 is_far_off_screen(u8* obj);

void teleporter_main_ovl09(Class5Obj* obj) {
    D_800FB29C_ovl09[(*(s8*)&obj->base.unk5)](obj);
    animate_object(obj);
    if (is_far_off_screen(obj) == 0) {
        is_on_screen(obj);
    } else {
        obj->base.unk4 = 2;
    }
}
