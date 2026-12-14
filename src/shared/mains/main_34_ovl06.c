#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl06.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"

extern void func_80024548(s32);
extern void func_800FAFFC_ovl06(u8*, s32, s32, s32);

void func_800F8084_ovl06(MainObj* arg0) {
    s16 t;
    u8* p;
    u8* g = g_playthrough_state.u;
    u8* q;
    u16 a;
    u16 b;
    u8 n;
    s8* r;
    s32 c;

    if (*(s8*)(g + 0xF) == 0) {
        t = --arg0->ext.main_ovl06_7.unk7C;
        if (t == 0) {
            start_player_event(0x14, 0x40);
        } else if (t == 0x32) {
            q = background_objects.u;
            arg0->ext.main_ovl06_7.unk8C = *(s16*)(q + 0x26);
            *(s16*)(q + 0x26) = *(u16*)(q + 0x24) - 0x10;
        }
        if (**(s8**)(D_1F80004C.bytes + 0x80) == 0) {
            r = (s8*)g_playthrough_state.u;
            c = r[0xC];
            r[0x24] = 1;
            r[0x25] = 0;
            r[0xA2] = 0x36;
            *(u8**)(r + 0x20) = arg0;
            if (c == 0xC) {
                func_80024548(-1);
            } else {
                func_80024548(1);
            }
            p = D_1F80004C.bytes;
            p[0x86] = g_playthrough_state.u[0xA2];
            arg0->unk15 = 0;
            arg0->x_speed = 0;
            arg0->x_accel = 0;
            arg0->y_speed = 0;
            arg0->gravity = 0x1000;
            set_animation(arg0, 0x14);
            func_800FAFFC_ovl06(arg0, arg0->base.x_pos.i.hi,
                                arg0->base.y_pos.i.hi, 0x10);
            arg0->base.on_screen = 1;
            a = D_800FF94C_ovl06;
            b = D_800FF94E_ovl06;
            n = arg0->base.unk6;
            arg0->base.x_pos.i.hi = a + 0x12B8;
            arg0->base.y_pos.i.hi = b;
            arg0->base.unk6 = n + 1;
        }
    }
}

extern void start_pad_vibration(s32);
extern void func_800FAFFC_ovl06(u8*, s32, s32, s32);

void func_800F81FC_ovl06(MainObj* obj) {
    apply_object_motion(obj);
    animate_object(obj);
    ((s32(*)())func_8002FB58)(obj);
    if (obj->collision_flags & 8) {
        start_pad_vibration(5);
        play_sound(2, 7, obj);
        set_animation(obj, 0x1B);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi - 0x48),
                            obj->base.y_pos.i.hi, 4);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi - 0x38),
                            obj->base.y_pos.i.hi, 3);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi - 0x28),
                            obj->base.y_pos.i.hi, 2);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi - 0x18),
                            obj->base.y_pos.i.hi, 1);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi - 8),
                            obj->base.y_pos.i.hi, 0);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi + 8),
                            obj->base.y_pos.i.hi, 0);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi + 0x18),
                            obj->base.y_pos.i.hi, 1);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi + 0x28),
                            obj->base.y_pos.i.hi, 2);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi + 0x38),
                            obj->base.y_pos.i.hi, 3);
        func_800FAFFC_ovl06(obj, (s16)(obj->base.x_pos.i.hi + 0x48),
                            obj->base.y_pos.i.hi, 4);
        obj->ext.main_ovl06_7.unk7C = 0x3C;
        obj->base.unk6++;
    }
}
