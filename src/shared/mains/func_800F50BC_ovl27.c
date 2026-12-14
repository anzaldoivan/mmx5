#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/ovl27.h"

extern void func_800F5AB4_ovl27(u8*);
extern void func_80054440(MainObj*, s32);
extern void func_8004D4F4(s32, void*, MainObj*);

// per-frame update, runs the state handler then probes the floor/contact checks
void func_800F50BC_ovl27(MainObj* e) {
    D_1F80004C.scr5308->unk89 = (s8)e->base.unk5;
    if (g_Player.dark_hold_state == 0) {
        e->unk18.w = e->base.x_pos.val;
        e->unk1C.w = e->base.y_pos.val;
        animate_object(e);
        func_800F5AB4_ovl27(e);
        D_800FD424_ovl27[(s8)e->base.unk5](e);
    }
    if (D_1F80004C.scr5308->unk88 != 0) {
        e->attack_box = D_800FD350_ovl27;
        damage_player(e);
        e->collision_data = D_80074EE0;
        e->hurt_box = D_800FD34C_ovl27;
        if (func_80031DD0(e) == 0) {
            e->collision_data = D_80075980;
            e->hurt_box = D_800FD344_ovl27;
            if (func_80031DD0(e) < 0) {
                func_80054440(e, 0x12);
                func_8004D4F4(5, D_800FD408_ovl27, e);
                e->base.on_screen = 0;
                e->ext.main_1D.unk7C = 0x1E;
                e->ext.main_1D.unk7E = 5;
                e->base.unk4 = 4;
                return;
            }
        }
    } else {
        e->attack_box = D_800FD348_ovl27;
        damage_player(e);
        e->collision_data = D_80075980;
        e->hurt_box = D_800FD344_ovl27;
        if (func_80031DD0(e) < 0) {
            func_80054440(e, 0x12);
            func_8004D4F4(5, D_800FD408_ovl27, e);
            e->base.on_screen = 0;
            e->ext.main_1D.unk7C = 0x1E;
            e->ext.main_1D.unk7E = 5;
            e->base.unk4 = 4;
            return;
        }
    }
    if (is_off_screen(e, 0x40, 0x40) == 0) {
        func_8002D9EC(e, 0x20, 0x20);
    } else {
        e->base.unk4 = 3;
    }
}
