#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"

void func_800F2988_ovl07(u8* p);

void func_800F28FC_ovl07(Class5Obj* p) {
    p->unk18.w = p->base.x_pos.val;
    p->unk1C.w = p->base.y_pos.val;
    if (g_checkpoint >= 1 && g_checkpoint < 4) {
        D_80101038_ovl07[*(s8*)&p->base.unk4](p);
    } else if (g_checkpoint == 4) {
        func_800F2988_ovl07(p);
    }
}

#define func_800EFE70_ovl02 func_800F2988_ovl07
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02
