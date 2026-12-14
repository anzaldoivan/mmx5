#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"

extern void func_800F0C98_ovl00();
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800EF204_ovl00(u8* obj) {
    u8* scr;
    s32 r;

    func_800F0C98_ovl00();
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        scr = D_1F80004C.bytes;
        if (scr[0x85] != 0) {
            (*(u8**)(scr + 0x80))[0x84] = 0;
        }
        func_8004FD24(obj);
        func_8004D4F4(3, D_800FA86C_ovl00, obj);
        func_80054440(obj, 0x12);
        obj[4] = 3;
        return;
    }
    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    if (g_Player.dark_hold_state == 0) {
        ((void (*)(u8*))D_800FA88C_ovl00[((s8*)obj)[5]])(obj);
        animate_object(obj);
    } else if (((s8*)obj)[5] == 4) {
        ((void (*)(u8*))D_800FA89C_ovl00)(obj);
    }
    if (((s8*)obj)[2] >= 2) {
        r = is_off_screen(obj, 0xC0, 0x40);
    } else {
        r = is_off_screen(obj, 0x40, 0x40);
    }
    if (r == 1) {
        scr = D_1F80004C.bytes;
        if (scr[0x85] != 0) {
            (*(u8**)(scr + 0x80))[0x84] = 0;
        }
        D_1F80004C.bytes[0x93] = r;
        obj[4] = 3;
        return;
    }
    func_8002D9EC(obj, 0x20, 0x20);
    if ((obj[0x70] & 0xC) == 4) {
        scr = D_1F80004C.bytes;
        if (scr[0x85] != 0) {
            (*(u8**)(scr + 0x80))[0x84] = 0;
        }
        func_8004FD24(obj);
        func_8004D4F4(3, D_800FA86C_ovl00, obj);
        obj[4] = 3;
        return;
    }
    func_8002FB58(obj);
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);
extern void func_800EF91C_ovl00(u8, s16, s16, s16, s16, s16);

void func_800EF400_ovl00(u8* obj) {
    u8* q;
    u8* p;
    s8 st;

    if (D_1F80004C.bytes[0x90] == 0) {
        q = *(u8**)(D_1F80004C.bytes + 0x80);
        if (((s8*)q)[2] == 0) {
            st = ((s8*)q)[5];
            if (st == 3) {
                set_animation(obj, 1);
                obj[5] = st;
                obj[6] = 0;
                return;
            }
        }
        if (obj[0x70] & 8) {
            p = *(u8**)(D_1F80004C.bytes + 0x80);
            p[0x87] = 1;
            start_pad_vibration(8);
            play_sound(5, 5, 0);
            if (background_objects.h[0x10] == background_objects.h[7]) {
                func_8002A600(8, 4, 2);
            }
            func_800EF91C_ovl00(
                0x11, *(s16*)(obj + 0xA), *(s16*)(obj + 0xE) + 0x10,
                *(s16*)(obj + 0xA) + 0x1C, *(s16*)(obj + 0xE) + 0x20, 3);
            func_800EF91C_ovl00(0x12, *(s16*)(obj + 0xA) - 0x1C,
                                *(s16*)(obj + 0xE) + 0x10, *(s16*)(obj + 0xA),
                                *(s16*)(obj + 0xE) + 0x20, 3);
            obj[6] = 2;
            *(s16*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0x8A) =
                *(s16*)(obj + 0xE) -
                *(s16*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0xE);
        }
        *(s16*)(obj + 0xA) = *(s16*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0xA);
        *(s16*)(obj + 0xE) = *(s16*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0xE) +
                             *(s16*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0x8A);
    }
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);
extern void func_800F0740_ovl27(u8, s16, s16, s16, s16, s16);

void func_800F0408_ovl27(MainObj* self) {
    ScratchpadScr6* scr = D_1F80004C.scr780;
    ScratchpadPl* pl;

    if (scr->unk90 != 0) {
        return;
    }
    if (self->collision_flags & 2) {
        scr->unk80->unk87 = 1;
        start_pad_vibration(8);
        play_sound(5, 5, 0);
        if (background_objects.h[0x10] == background_objects.h[7]) {
            func_8002A600(8, 4, 2);
        }
        func_800F0740_ovl27(
            0x11, self->base.x_pos.i.hi - 0x20, self->base.y_pos.i.hi - 0x14,
            self->base.x_pos.i.hi - 0x10, self->base.y_pos.i.hi, 3);
        func_800F0740_ovl27(0x18, self->base.x_pos.i.hi - 0x20,
                            self->base.y_pos.i.hi, self->base.x_pos.i.hi - 0x10,
                            self->base.y_pos.i.hi + 0x14, 3);
        self->base.unk6 = 4;
        pl = D_1F80004C.scr780->unk80;
        pl->unk8A = pl->unkA - self->base.x_pos.i.hi;
    }
    self->base.x_pos.i.hi =
        D_1F80004C.scr780->unk80->unkA - D_1F80004C.scr780->unk80->unk8A;
    self->base.y_pos.i.hi = D_1F80004C.scr780->unk80->unkE;
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);
extern void func_800EF91C_ovl00(u8, s16, s16, s16, s16, s16);

void func_800EF780_ovl00(MainObj* self) {
    ScratchpadScr6* scr = D_1F80004C.scr780;
    ScratchpadPl* pl;

    if (scr->unk90 != 0) {
        return;
    }
    if (self->collision_flags & 1) {
        scr->unk80->unk87 = 1;
        start_pad_vibration(8);
        play_sound(5, 5, 0);
        if (background_objects.h[0x10] == background_objects.h[7]) {
            func_8002A600(8, 4, 2);
        }
        func_800EF91C_ovl00(
            0x12, self->base.x_pos.i.hi + 0x10, self->base.y_pos.i.hi - 0x14,
            self->base.x_pos.i.hi + 0x20, self->base.y_pos.i.hi, 3);
        func_800EF91C_ovl00(0x14, self->base.x_pos.i.hi + 0x10,
                            self->base.y_pos.i.hi, self->base.x_pos.i.hi + 0x20,
                            self->base.y_pos.i.hi + 0x14, 3);
        self->base.unk6 = 6;
        pl = D_1F80004C.scr780->unk80;
        pl->unk8A = self->base.x_pos.i.hi - pl->unkA;
    }
    self->base.x_pos.i.hi =
        D_1F80004C.scr780->unk80->unkA + D_1F80004C.scr780->unk80->unk8A;
    self->base.y_pos.i.hi = D_1F80004C.scr780->unk80->unkE;
}

extern X5Obj2* find_free_visual_obj(void);

void func_800EF91C_ovl00(u8 flags, s16 x0, s16 y0, s16 x1, s16 y1, s16 count) {
    X5Obj2* obj;
    u16 rx;
    u16 ry;
    s16 d;
    s16 i;

    for (i = 0; i < count; i++) {
        obj = find_free_visual_obj();
        if (obj == 0) {
            continue;
        }
        obj->unk0 = 0x21;
        obj->unk1 = 9;
        obj->unk2 = 0;
        rx = (random_byte() << 8) + random_byte() + 1;
        ry = (random_byte() << 8) + random_byte() + 1;
        d = x1 - x0;
        if (d == 0) {
            obj->unkA = x0;
        } else {
            obj->unkA = x0 + rx % d;
        }
        d = y1 - y0;
        if (d == 0) {
            obj->unkE = y0;
        } else {
            obj->unkE = y0 + ry % d;
        }
        obj->unk8 = 0;
        obj->unkC = 0;
        switch (flags & 0xF) {
        case 1:
            obj->unk20 = D_800FA948_ovl00[random_byte() & 7] << 1;
            obj->unk24 = D_800FA928_ovl00[random_byte() & 3] << 1;
            break;
        case 2:
            obj->unk20 = -(D_800FA948_ovl00[random_byte() & 7] << 1);
            obj->unk24 = D_800FA928_ovl00[random_byte() & 3] << 1;
            break;
        case 4:
            obj->unk20 = -(D_800FA948_ovl00[random_byte() & 7] << 1);
            obj->unk24 = -(D_800FA928_ovl00[random_byte() & 3] << 1);
            break;
        case 8:
            obj->unk20 = D_800FA948_ovl00[random_byte() & 7] << 1;
            obj->unk24 = -(D_800FA928_ovl00[random_byte() & 3] << 1);
            break;
        default:
            obj->unk20 = 0;
            obj->unk24 = 0;
            break;
        }
        obj->unk15 = 0;
        obj->unk5C = flags >> 4;
        obj->unk4 = 0;
        obj->unk5 = 0;
        obj->unk6 = 0;
    }
}

extern void func_800F0C28_ovl00(X4_Obj*);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800EFC00_ovl00(X4_Obj* obj) {
    if (g_Player.dark_hold_state == 0) {
        animate_object(obj);
        obj->unk18 = obj->x_pos;
        obj->unk1C = obj->y_pos;
        D_800FA8A8_ovl00[obj->unk5](obj);
    }
    func_800F0C28_ovl00(obj);
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        func_8004D4F4(1, D_800FA870_ovl00, obj);
        if (obj->unk5 == 4) {
            obj->state = 5;
        } else {
            obj->state = 4;
        }
    } else {
        func_8002D9EC(obj, 0x20, 0x20);
        func_8002FB58(obj);
    }
}

extern int despawn_placement_object();

void func_800EFCD8_ovl00(void) {
    if (--D_1F80004C.ctx800efcd8->unk94 == 0xFFFF) {
        if (D_1F80004C.ctx800efcd8->unk93) {
            despawn_placement_object();
        } else {
            despawn_object();
        }
    }
}

void func_800EFD50_ovl00(void) {
    u8* p = D_1F80004C.bytes;

    if (p[0x84] != 0) {
        (*(u8**)(p + 0x80))[0x85] = 0;
    }
    ZeroObjectState();
}
