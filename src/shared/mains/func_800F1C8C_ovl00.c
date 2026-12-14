#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/ovl00.h"

extern void func_80054440(u8* a0, s32 a1);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F1C8C_ovl00(MainObj* arg0) {
    u8* s;
    s32 r;
    u8 m;
    u8* t;

    if (g_Player.dark_hold_state == 0) {
        arg0->unk18.w = arg0->base.x_pos.val;
        arg0->unk1C.w = arg0->base.y_pos.val;
        animate_object(arg0);
        ((void (*)(u8*))D_800FAD10_ovl00[(s8)arg0->base.unk5])(arg0);
    }
    s = D_1F80004C.bytes;
    if (s[0x89] != 0) {
        arg0->hurt_box = s + 0x80;
        t = D_1F80004C.bytes + 0x80;
        arg0->collision_data = D_80074EE0;
        arg0->attack_box = t;
        r = func_80031DD0(arg0);
        damage_player(arg0);
        if (r != 0) {
            goto test; // !FAKE: goto kept for the matching branch layout
        }
    }
    arg0->hurt_box = D_800FAA1C_ovl00;
    arg0->attack_box = D_800FAA20_ovl00;
    arg0->collision_data = D_80075200;
    r = func_80031DD0(arg0);
    damage_player(arg0);
    if (r < 0) {
        func_80054440(arg0, 0x12);
        goto fail; // !FAKE: goto kept for the matching branch layout
    }
test:
    if (is_off_screen(arg0, 0x200, 0x200) != 0) {
        arg0->ext.main_0E.unk7C = 4;
        D_1F80004C.bytes[0x87] = 0;
        D_1F80004C.bytes[0x86] = 1;
        arg0->base.unk4 = 4;
        return;
    }
    func_8002D9EC(arg0, 0x70, 0x30);
    m = arg0->collision_flags;
    if ((m & 0xC) == 0xC || (m & 3) == 3) {
    fail:
        func_8004D4F4(4, D_800FAC8C_ovl00, arg0);
        arg0->base.on_screen = 0;
        arg0->ext.main_0E.unk7C = 0x19;
        arg0->ext.main_0E.unk7E = 5;
        D_1F80004C.bytes[0x87] = 0;
        arg0->base.unk4 = 6;
        return;
    }
    func_8002FB58(arg0);
}

extern void func_800F2F40_ovl00(ShotObj* a0);

void func_800F1E5C_ovl00(MainObj* arg0) {
    s32 r;
    u8* p;

    if (g_Player.dark_hold_state == 0) {
        arg0->unk18.w = arg0->base.x_pos.val;
        arg0->unk1C.w = arg0->base.y_pos.val;
        D_800FAD34_ovl00[*(s8*)&arg0->base.unk5](arg0);
        animate_object(arg0);
    }
    arg0->base.x_pos.u.hi = *(u16*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0xA);
    arg0->base.y_pos.u.hi = *(u16*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0xE);
    func_800F2F40_ovl00(arg0);
    r = func_80031DD0(arg0);
    damage_player(arg0);
    if (r < 0) {
        if (arg0->base.unk2 == 0x10) {
            if (arg0->unk15 == 0) {
                arg0->base.x_pos.u.hi += 0x1B;
            } else {
                arg0->base.x_pos.u.hi -= 0x1B;
            }
            arg0->base.y_pos.u.hi -= 8;
        } else {
            if (arg0->unk15 == 0) {
                arg0->base.x_pos.u.hi += 0x1F;
            } else {
                arg0->base.x_pos.u.hi -= 0x1F;
            }
            arg0->base.y_pos.u.hi -= 0x10;
        }
        func_8004FD24(arg0);
        arg0->base.on_screen = 0;
        (*(u8**)(D_1F80004C.bytes + 0x80))[0x88] = 1;
        (*(u8**)(D_1F80004C.bytes + 0x80))[0x8A] = 0;
        arg0->base.unk4 = 5;
        return;
    }
    func_8002D9EC(arg0, 0x30, 0x30);
    p = D_1F80004C.bytes;
    if (p[0x85] != 0) {
        arg0->unk42 |= *(u16*)(*(u8**)(p + 0x80) + 0x42) & 0x8000;
    }
}

void func_800F2038_ovl00(u8* arg0) {
    u8 v;

    D_1F80004C.bytes[0x85]++;
    v = D_800FAC90_ovl00[((s8*)arg0)[2]][D_1F80004C.bytes[0x84]]
                        [D_1F80004C.bytes[0x85]];
    if (v == 0x80) {
        D_1F80004C.bytes[0x84] = random_byte() & 3;
        D_1F80004C.bytes[0x85] = 0;
        arg0[5] = D_800FAC90_ovl00[((s8*)arg0)[2]][D_1F80004C.bytes[0x84]]
                                  [D_1F80004C.bytes[0x85]];
    } else {
        arg0[5] = v;
    }
    arg0[6] = 0;
}
