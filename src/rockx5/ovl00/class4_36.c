#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/version.h"
#include "mmx5/ovl00.h"

extern void func_800F1080_ovl00(Class4Obj* obj);
extern int despawn_placement_object();

void func_800F11BC_ovl00(Class4Obj* obj) {
    if (*(s8*)&obj->base.unk4 == 0) {
        func_800F1080_ovl00(obj);
        return;
    }
    ((s32(*)())animate_object)(obj);
    if (g_checkpoint == 0) {
        obj->base.x_pos.i.hi = obj->ext.class4_36.unk54 - (g_camera_x * 5) / 4;
        func_8002D9EC(obj, 0x60, 0x60);
    } else {
        despawn_placement_object(obj);
    }
}

extern s32 func_8002B5B4(s32);

#if VERSION >= VER_EU
#define SPAWN_Y 0x13D /* US 0x145 less 8 */
#else
#define SPAWN_Y 0x145
#endif

void func_800F1260_ovl00(Class4Obj* p) {
    s32 r0;
    s32 r1;

    p->base.active = 0x41;
    p->ext.class4_36.unk40 = D_80098118[func_8002B5B4(0x96)] >> 7;
    p->ext.class4_36.unk3C =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x96)];
    r0 = func_8002B5B4(0x96);
    r1 = func_8002B5B4(0x96);
    p->ext.class4_36.unk42 =
        ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
    p->ext.class4_36.unk30 = &D_800FA9B0_ovl00;
    p->ext.class4_36.unk14 = 0;
    p->ext.class4_36.unk15 = 0;
    p->base.x_pos.u.hi = 0x11EB;
    p->base.y_pos.u.hi = SPAWN_Y;
    p->ext.class4_36.unk40 -= 0x100;
    ((s32(*)())set_animation)(p, 0);
    p->ext.class4_36.unk16 = 0x10;
    p->base.unk4++;
}
