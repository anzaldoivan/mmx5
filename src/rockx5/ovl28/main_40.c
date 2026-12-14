#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/ovl28.h"
#include "mmx5/ovl00.h"

void func_800F4D7C_ovl28(MainObj* obj) {
    if (g_Player.character == 0) {
        ZeroObjectState();
        return;
    }
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    D_800FE1B8_ovl28[(s8)obj->base.unk4](obj);
    func_8002FB58(obj);
}

#define D_800FA214_ovl00 D_800FE1F4_ovl28

#define func_800EEB64_ovl00 func_800F4DF4_ovl28
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_800F4E30_ovl28(MainObj* obj) {
    load_palette(0x13C, D_1F800030 + 0x60, 1);
    load_palette(0x13D, D_1F800030 + 0x80, 1);
    obj->unk42 = 0x7CCC;
    play_sound(2, 0x6C, obj);
    start_player_event(0x14, (g_Player.x_pos.val <= obj->base.x_pos.val) << 6);
    obj->base.unk5 = 1;
    obj->unk42 &= 0x7FFF;
    set_animation(obj, 0xB);
    obj->ext.main_00.unk7C = 0x7F;
    obj->ext.main_00.unk7E = 0x19;
    obj->unk61 = 0x19;
    obj->x_speed = 0;
    obj->x_accel = 0;
    if (obj->y_speed > 0) {
        obj->y_speed = 0;
    }
    obj->gravity = 0x4200;
    func_8002D9EC(obj, 0x60, 0x60);
}

extern u8* alloc_class3_slot(void);

#define S16(p, o) (*(s16*)((p) + (o)))
#define U16(p, o) (*(u16*)((p) + (o)))
#define S8(p, o) (*(signed char*)((p) + (o)))
#define G D_1F80004C.bytes
void func_800F4F20_ovl28(MainObj* obj) {
    EffectObj* child;
    s16 r;
    s32 v;

    animate_object(obj);
    apply_object_motion(obj);
    if (!(obj->collision_flags & 8)) {
        return;
    }
    if (--S16(((u8*)obj), 0x7C) == 0) {
        obj->base.unk5 = 2;
        child = alloc_class3_slot();
        if (child != 0) {
            child->base.active = 1;
            child->base.id = 0x1A;
            U16(((u8*)child), 0xA) = U16(((u8*)obj), 0xA);
            U16(((u8*)child), 0xE) = U16(((u8*)obj), 0xE);
            *(u8**)(G + 0x80) = child;
        }
    }
    func_8002D9EC(obj, 0x60, 0x60);
    if (S16(((u8*)obj), 0x7E)-- != 0) {
        return;
    }
    U16(((u8*)obj), 0x42) ^= 0x8000;
    S8(((u8*)obj), 0x61) -= 5;
    if (S8(((u8*)obj), 0x61) >= 0x1A) {
        S8(((u8*)obj), 0x61) = 0;
    }
    v = S8(((u8*)obj), 0x61);
    if (v >= 6) {
        r = v;
    } else {
        r = 5;
    }
    S16(((u8*)obj), 0x7E) = r;
}
#undef S16
#undef U16
#undef S8
#undef G

void func_800F5040_ovl28(MainObj* obj) {
    animate_object(obj);
    func_8002D9EC(obj, 0x60, 0x60);
    if (D_800D50DE == 0x1F) {
        start_player_event(0x48, g_Player.facing);
        set_animation(obj, 0x17);
        obj->base.unk5 = 4;
    }
}

void func_800F50A8_ovl28(MainObj* obj) {
    animate_object(obj);
    func_8002D9EC(obj, 0x60, 0x60);
    if (obj->unk45 == 1 && D_800D50DE == 0) {
        open_message_box(0x43, 0xFF, 0);
        obj->base.unk5 = 5;
    }
}

void func_800F5110_ovl28(void) {
    if (D_80091C44 == 0) {
        u8* o = g_playthrough_state.u;
        u8* b = background_objects.u;
        o[0xF] = 0x10;
        o[0x24] = 0;
        *(s32*)(o + 0x20) = 0;
        *(u16*)(b + 0x2A) = *(u16*)(b + 0xE);
    }
}

#define D_8007BD4C D_800FE20C_ovl28

#define func_800532E0 func_800F5150_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
