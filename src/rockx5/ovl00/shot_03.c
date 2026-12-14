#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl00.h"

void func_800F9B4C_ovl00(ShotObj* a0) {
    if (a0->ext.shot_03.unk84 == 0 && a0->unk70 == 0) {
        func_8002F8FC(a0);
    }
    switch ((s8)(*(u8*)&a0->base.unk2)) {
    case 0:
    case 1:
        ((void (*)(u8*))D_800FB654_ovl00[(s8)a0->base.unk4])(a0);
        break;
    case 2:
        ((void (*)(u8*))D_800FB664_ovl00[(s8)a0->base.unk4])(a0);
        break;
    case 3:
        ((void (*)(u8*))D_800FB674_ovl00[(s8)a0->base.unk4])(a0);
        break;
    case 4:
        ((void (*)(u8*))D_800FB684_ovl00[(s8)a0->base.unk4])(a0);
        break;
    }
}

#define D_800EEBA0_ovl00 func_800F9C34_ovl00
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F9C54_ovl00
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

extern s32 func_8004FC64(u8* a0);
extern s32 func_8002E274(u8* a0, u8* a1);

s32 func_800F9C5C_ovl00(u8* obj) {
    s32 r;

    animate_object(obj);
    apply_object_motion(obj);
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        r = func_8004FC64(obj);
        goto inc;
    }
    if (func_8002E274(obj, &g_Player) == 0) {
        if (obj[0x70] != 0) {
            r = ((s32(*)())func_8004FD24)(obj);
        inc:
            obj[4]++;
            return r;
        }
        if (is_off_screen(obj, 0x20, 0x20) == 0) {
            func_8002D9EC(obj, 0x10, 0x10);
            return;
        }
    }
    obj[4]++;
}

#define D_800EEBA0_ovl00 func_800F9D28_ovl00
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F9D48_ovl00
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800F9D50_ovl00(MainObj* self) {
    // !FAKE: 4-byte read of unk7C
    MainObj* p = *(void**)&self->ext.main_30.unk7C;

    self->unk40 = p->unk40;
    self->unk42 = p->unk42 & 0x7FFF;
    self->animation_table = D_800FB644_ovl00;
    self->unk3C = p->unk3C;
    self->unk14 = 0;
    self->unk16 = 0x10;
    self->unk15 = 0;
    self->unk67 = 0;
    self->base.on_screen = 1;
    self->terrain_box = 0;
    self->attack_box = 0;
    self->hurt_box = 0;
    self->collision_data = 0;
    self->base.x_pos.u.hi = p->base.x_pos.u.hi - 0xA8;
    self->base.y_pos.u.hi = 0x144;
    self->unk5C = 1;
    self->x_speed = 0;
    self->y_speed = 0;
    self->x_accel = 0;
    self->gravity = 0;
    self->unk60 = 8;
    set_animation(self, 0);
    self->base.unk5 = 0;
    self->base.unk4++;
}

#define D_800EEBA0_ovl00 func_800F9E14_ovl00
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F9E34_ovl00
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800F9E3C_ovl00(MainObj* self) {
    // !FAKE: 4-byte read of unk7C
    MainObj* p = *(void**)&self->ext.main_30.unk7C;

    self->unk40 = p->unk40;
    self->unk42 = p->unk42 & 0x7FFF;
    self->animation_table = D_800FB650_ovl00;
    self->unk3C = p->unk3C;
    self->unk14 = 0;
    self->unk16 = 0x10;
    self->unk15 = 0;
    self->unk67 = 0;
    self->base.on_screen = 1;
    self->terrain_box = 0;
    self->attack_box = 0;
    self->hurt_box = 0;
    self->collision_data = 0;
    self->base.x_pos.u.hi = p->base.x_pos.u.hi - 0xA8;
    self->base.y_pos.u.hi = 0x144;
    self->unk5C = 1;
    self->x_speed = 0;
    self->y_speed = 0;
    self->x_accel = 0;
    self->gravity = 0;
    self->unk60 = 8;
    set_animation(self, 0);
    self->base.unk4++;
}

void func_800F9EFC_ovl00(u8* obj) {
    if (*(s8*)(*(u8**)(obj + 0x7C) + 7) == 2) {
        obj[4]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
    damage_player(obj);
    if (is_off_screen(obj, 0x20, 0x20) == 0) {
        func_8002D9EC(obj, 0x10, 0x10);
    } else {
        obj[4]++;
    }
}

#define D_800EEBA0_ovl00 func_800F9F98_ovl00
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F9FB8_ovl00
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
