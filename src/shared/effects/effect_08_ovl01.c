#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl01.h"

extern void wheel_charger_check_fall_ovl01(void);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800EFF34_ovl01(u8* o) {
    s32 r;

    if (g_Player.dark_hold_state == 0) {
        wheel_charger_check_fall_ovl01();
        *(s32*)(o + 0x18) = *(s32*)(o + 0x8);
        *(s32*)(o + 0x1C) = *(s32*)(o + 0xC);
        ((void (*)(u8*))D_800FC674_ovl01[(s8)o[5]])(o);
    }
    if ((s8)o[5] != 4) {
        damage_player(o);
        r = func_80031DD0(o);
        if ((s8)o[2] == 4 && r > 0 && *(s32*)(o + 0x90) == 0) {
            *(s32*)(o + 0x88) = 1;
            *(s32*)(o + 0x90) = 1;
        }
        if (r < 0) {
            func_8004FD24(o);
            func_8004D4F4(5, D_800FC65C_ovl01, o);
            func_80054440(o, 0xC);
            o[4] = 2;
            return;
        }
        if (is_off_screen(o, 0x40, 0x40) == 0) {
            func_8002D9EC(o, 0x20, 0x20);
        } else {
            o[4] = 3;
        }
    }
    if ((o[0x70] & 0xC) == 0xC || (o[0x70] & 3) == 3) {
        func_8004FD24(o);
        func_8004D4F4(5, D_800FC65C_ovl01, o);
        o[4] = 2;
        return;
    }
    func_8002FB58(o);
}

void func_800F00AC_ovl01(u8* obj) {
    s32 st;
    s32 one;

    animate_object(obj);
    if (obj[0x70] & 8) {
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        if (*(s8*)(obj + 2) == 4 && *(s32*)(obj + 0x8C) == 0) {
            obj[5] = 7;
            obj[6] = 0;
            return;
        }
        st = *(s32*)(obj + 0x80);
        if (st != 0) {
            one = 1;
            if (st == one) {
                one =
                    0; // !FAKE: dead store ends the st == one equivalence (C0070)
                *(s32*)(obj + 0x80) = 2;
                set_animation(obj, 1);
                obj[0x60] = 4;
                *(s32*)(obj + 0x84) = st;
                obj[5] = 5;
                return;
            }
            one = 0; // !FAKE: dead store ends the st == one equivalence (C0070)
            if (obj[0x15] != 0) {
                *(s32*)(obj + 0x20) = 0x40000;
            } else {
                *(s32*)(obj + 0x20) = 0xFFFC0000;
            }
            *(s32*)(obj + 0x84) = 1;
            obj[5] = 5;
            obj[6] = 3;
            return;
        }
        obj[5] = 2;
        return;
    }
    apply_object_motion(obj);
    if (*(s32*)(obj + 0x80) != 2) {
        if (obj[0x15] == 0) {
            if (obj[0x70] & 2) {
                obj[0x15] = 0x40;
                *(s32*)(obj + 0x20) = 0x28000;
            }
        } else if (obj[0x70] & 1) {
            obj[0x15] = 0;
            *(s32*)(obj + 0x20) = 0xFFFD8000;
        }
    }
}
