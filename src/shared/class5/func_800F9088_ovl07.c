#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/ovl11.h"

#define D_800D1C00_as_Gm1C00 (*(PlaythroughStateGm*)&g_playthrough_state)

void func_800F9088_ovl07(u8* obj, s32 b1, s32 b2) {
    u8 a1 = b1;
    u8 a2 = b2;
    u8 hi;
    s8 i;
    s8 v;
    u8* q;

    hi = g_Player.hp.u & 0x80;
    if ((g_Player.hp.u & 0x7F) <
        (s8)D_800D1C00_as_Gm1C00.lim[g_Player.character]) {
        func_800F94C8_ovl07(1);
        obj[0x85] = 4;
        obj[0x84] = a1;
        obj[4] = 2;
        obj[5] = 0;
        obj[6] = 0;
        obj[0] |= 8;
    } else {
        obj[4] = 3;
    }
    if (!((g_Player.hp.u & 0x7F) <
          (s8)D_800D1C00_as_Gm1C00.lim[g_Player.character])) {
        g_Player.hp.u = D_800D1C00_as_Gm1C00.lim[g_Player.character] | hi;
    }
    for (i = 0; i < 2; i++) {
        q = &D_800D1C00_as_Gm1C00.cnt[i];
        if (D_800D1C00_as_Gm1C00.flags & (0x1000 << i)) {
            v = *q & 0x7F;
            if (v < 0x20) {
                v = a2 + v;
                if (v >= 0x20) {
                    v = 0x20;
                    play_sound(0, 0x18, 0);
                }
                *q = v | 0x80;
                return;
            }
        }
    }
}

void func_800F0120_ovl11(Class5Obj* arg0) {
    arg0->unk18.w = arg0->base.x_pos.val;
    arg0->unk1C.w = arg0->base.y_pos.val;
    D_800F9748_ovl11[(signed char)arg0->base.unk4](arg0);
    if (arg0->base.unk2 == 0) {
        func_8002FB58(arg0);
    }
}

extern void func_800F0330_ovl11(Class5Obj* obj);
extern void func_800F0414_ovl11(u8* obj);

void func_800F018C_ovl11(Class5Obj* obj) {
    if (obj->ext.class5_04.unk87 != 0) {
        obj->ext.class5_04.unk87--;
        obj->base.x_pos.val += obj->unk20;
        obj->unk20 += obj->unk28;
    } else {
        obj->unk20 = 0;
        obj->unk28 = 0;
    }
    func_800F0330_ovl11(obj);
    animate_object(obj);
    func_800F0414_ovl11(obj);
    if (obj->base.unk2 == 0) {
        apply_object_motion(obj);
    }
    func_8002D9EC(obj, 0x30, 0x20);
}
