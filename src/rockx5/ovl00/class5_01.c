#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/ovl00.h"

#define D_800EFA68_ovl21 D_800FB28C_ovl00

#define func_800EF26C_ovl21 func_800F5BE4_ovl00
#include "shared/class4/func_800EF26C_ovl21.c"
#include "mmx5/ovl00.h"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

extern void func_80032F70(Class5Obj*);
extern s32 func_800326BC(Class5Obj*);
extern s32 func_8003240C(Class5Obj*);
extern void func_8003258C(Class5Obj*);

void func_800F5C30_ovl00(Class5Obj* obj) {
    func_80032F70(obj);
    func_80033024(obj);
    func_800326BC(obj);
    D_800FB29C_ovl00[(s8)obj->base.unk6](obj);
    func_8002D9EC(obj, 0xFF, 0x20);
    func_8002FB58(obj);
    if (g_Player.unkF8 == 0) {
        func_8003240C(obj);
    }
    func_8003258C(obj);
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800F5CC4_ovl00(Class5Obj* a0) {
    if (--a0->ext.class5_01.unk7C != 0) {
        if ((D_8009A420_as_s32 & 7) == 0) {
            func_8004FD90(a0, 1, 0x1F, 0x1F);
        }
        if ((D_8009A420_as_s32 & 0xF) == 0) {
            play_sound(0, D_800FB2A4_ovl00[random_byte() & 3], a0);
        }
    } else {
        a0->base.unk4 = 3;
        a0->base.unk6 = 0;
    }
}
#undef D_8009A420_as_s32

#define D_800EEBA0_ovl00 func_800F5D70_ovl00
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

extern void func_800F5988_ovl00(s32, void*, u8*, s32);
extern void func_8002A600(s32, s32, s32);
extern void func_8005019C(s32 a0, s32 a1, void* a2, s32 a3, s32 a4);
extern void start_pad_vibration(s32);

void func_800F5D90_ovl00(Class5Obj* obj) {
    apply_object_motion(obj);
    if (obj->unk70 & 8) {
        obj->base.on_screen = 0;
        obj->ext.class5_01.unk7C = 0x3C;
        obj->base.unk4 = 3;
        obj->base.unk6 = 0;
        func_800F5988_ovl00(0xF, D_800FB26C_ovl00, obj, 0);
        play_sound(5, 5, 0);
        func_8002A600(0x20, 4, 1);
        func_8005019C(0x21, 2, obj, 0x18, 6);
        func_8005019C(0x22, 2, obj, 0x18, 6);
        start_pad_vibration(3);
    }
}
