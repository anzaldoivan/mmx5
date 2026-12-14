#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800F9E54_ovl03

#define func_800EEA80_ovl05 func_800F2FC4_ovl03
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl03.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void func_8003240C(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);
extern void func_800326BC(Class5Obj* a0);
extern s32 func_80032F70(Class5Obj* a0);

void func_800F3000_ovl03(Class5Obj* obj) {
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    animate_object(obj);
    obj->unk58 = D_800767E0;
    if ((s8)func_80032F70(obj) == 0) {
        obj->unk58 = D_80076BA0;
        if ((s8)func_80031DD0(obj) < 0) {
            obj->unk20 = 0;
            obj->unk42 &= 0x7FFF;
            ((s32(*)())func_8004FD90)(obj, 1, 0x1F, 0x3F);
            ((s32(*)())func_8004FD90)(obj, 1, 0x1F, 0x3F);
            ((s32(*)())func_8004FD90)(obj, 1, 0x1F, 0x3F);
            ((s32(*)())func_8004FD90)(obj, 1, 0x1F, 0x3F);
            obj->base.unk4 = 3;
            return;
        }
    }
    ((void (*)())func_80033024)(obj);
    if (g_Player.unkF8 == 0) {
        func_8003240C(obj);
    }
    func_800326BC(obj);
    func_8003258C(obj);
    func_8002D9EC(obj, 0x40, 0x40);
}

#define D_800EEBA0_ovl00 func_800F311C_ovl03
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F313C_ovl03(Class5Obj* self) {
    u32 t = ++self->ext.class5_0C.unk7C.w;
    self->base.on_screen = self->ext.class5_0C.unk7C.b & 4;
    if (t > 30) {
        func_8004D4F4(5, D_800F9E44_ovl03, (u8*)self);
        self->base.on_screen = 0;
        self->base.unk4 = 2;
    }
}
