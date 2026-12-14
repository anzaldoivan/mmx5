#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl23.h"
#include "mmx5/title.h"

#define D_800EF298_ovl23 D_80070EE4

#define func_800EECF4_ovl23 func_8001EDE8
#include "shared/ovl23/func_800EECF4_ovl23.c"
#include "mmx5/title.h"
#undef func_800EECF4_ovl23
#undef D_800EF298_ovl23

extern void func_80017D88(void);
extern void start_xa_bgm(s32, s32);
extern void func_8002C1C8(void);
extern void start_fade_in(s32);

void start_title_bgm(u8* a0) {
    Class4Obj* obj;
    u8 i;

    D_8009A426 = 0;
    func_80017D88();
    start_xa_bgm(0x14, 0x7F);
    func_8002C1C8();
    func_8002C50C();
    for (i = 0; i < 6; i++) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = 1;
            obj->base.id = 0x13;
            obj->base.unk2 = D_80070EF4[i];
        }
    }
    start_fade_in(8);
    *(u16*)(a0 + 4) = 0;
    a0[1]++;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001DBAC.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_8001EF0C(void* arg0) {
    if (g_fade_dir == 0) {
        M2C_FIELD(arg0, s8*, 0) = 3;
        M2C_FIELD(arg0, s8*, 1) = 0;
        M2C_FIELD(arg0, s8*, 2) = 0;
        M2C_FIELD(arg0, s8*, 3) = 0;
    }
}
