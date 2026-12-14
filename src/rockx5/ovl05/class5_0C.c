#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"

#define D_800EFA68_ovl21 D_800F580C_ovl05

#define func_800EF26C_ovl21 func_800F3780_ovl05
#include "shared/class4/func_800EF26C_ovl21.c"
#include "mmx5/ovl05.h"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

extern s32 func_8003240C(Class5Obj*);

void func_800F37CC_ovl05(Class5Obj* a0) {
    s32 r;

    is_on_screen(a0);
    func_8003240C(a0);
    r = func_80031DD0(a0);
    if (r < 0) {
        a0->base.unk4++;
        *(s32*)&a0->ext.class5_0C.unk7C = 0;
        func_8004FD90(a0, 1, 0x1F, 0x3F);
        func_8004FD90(a0, 1, 0x1F, 0x3F);
        func_8004FD90(a0, 1, 0x1F, 0x3F);
        func_8004FD90(a0, 1, 0x1F, 0x3F);
        a0->unk42 &= 0x7FFF;
    } else if (r > 0) {
        a0->unk42 |= 0x8000;
    } else {
        a0->unk42 &= 0x7FFF;
    }
}

void func_800F3890_ovl05(Class5Obj* obj) {
    s32 y;

    if (D_800F5964_ovl05[1] != 0) {
        y = obj->base.x_pos.i.hi;
        if (y - 0x40 <= D_800F5960_ovl05 || y <= D_800F5962_ovl05 + 0x40) {
            animate_object(obj);
            func_8002D9EC(obj, 0xA0, 0xA0);
            return;
        }
    }
    obj->base.on_screen = 0;
}

#define D_800FA214_ovl00 D_800F5800_ovl05

#define func_800EEB64_ovl00 func_800F3914_ovl05
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F3950_ovl05(Class5Obj* self) {
    u32 t = ++self->ext.class5_0C.unk7C.w;
    self->base.on_screen = self->ext.class5_0C.unk7C.b & 4;
    if (t > 60) {
        self->base.on_screen = 0;
        func_8004D4F4(8, D_800F56C8_ovl05, (u8*)self);
        self->base.unk4++;
    }
}

void func_800F39BC_ovl05(u8* arg0) {
    PlayerObj* p = &g_Player;

    if ((p->hp.u & 0x7F) && p->x_pos.i.hi >= 0x1134) {
        D_800D1C0F = 0x40;
        func_8002D720(arg0);
    }
}

void func_800F3A10_ovl05(Class5Obj* obj) {
    s8 i = (*(u8*)&obj->base.unk2);

    func_80028B18(0, D_800F585C_ovl05[i][0], D_800F585C_ovl05[i][1],
                  D_800F5868_ovl05[i]);
    D_8009A244 = 1;
    obj->base.unk4++;
}

#include "shared/class5/debris_fall_ovl05.c"
