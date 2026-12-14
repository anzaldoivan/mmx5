#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/ovl03.h"

extern void func_800EF04C_ovl03(MainObj* a0);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800EEB64_ovl03(MainObj* p) {
    s32 three;
    u8 f;

    if (g_Player.dark_hold_state == 0) {
        p->unk18.w = p->base.x_pos.val;
        p->unk1C.w = p->base.y_pos.val;
        func_800EF04C_ovl03(p);
        ((void (*)(u8*))D_800F9580_ovl03[*(s8*)&p->base.unk5])(p);
    }
    damage_player(p);
    if (func_80031DD0(p) < 0) {
        func_8004FD24(p);
        func_8004D4F4(4, D_800F956C_ovl03, p);
        func_80054440(p, 0x11);
        p->base.unk4 = 2;
        return;
    }
    f = p->collision_flags;
    if ((f & 0xC) == 0xC || (f & 3) == (three = 3)) {
        func_8004FD24(p);
        func_8004D4F4(4, D_800F956C_ovl03, p);
        p->base.unk4 = 2;
        return;
    }
    if (is_off_screen(p, 0x40, 0x40) == 0) {
        func_8002D9EC(p, 0x20, 0x20);
    } else {
        p->base.unk4 = three;
    }
    if (p->collision_flags & 8) {
        p->unk67 = 0;
        return;
    }
    if (p->y_speed < 0) {
        *(s8*)&p->unk67 = -1;
    } else {
        p->unk67 = 1;
    }
}
