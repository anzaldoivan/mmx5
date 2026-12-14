#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/ovl09.h"

void func_800EEA68_ovl09(MainObj* obj) {
    PlayerObj* p;
    u8* e;
    u8* e2;
    PlayerObj* p2;
    s32 d2;
    s32 d;
    s32 i;
    s32 r;
    s32 q;

    r = random_byte() & 7;
    q = random_byte() & 0xF;
    if ((*(s8*)&obj->base.unk7) != 0) {
        for (i = 0; i < 8; i++) {
            e = background_objects.u;
            p = &g_Player;
            d = p->x_pos.i.hi - *(s16*)(e + 0xA);
            if (d < 0x6E) {
                switch (obj->base.unk2) {
                case 1:
                    obj->base.x_pos.u.hi =
                        *(u16*)(e + 0x5E) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e + 0x62) + D_800FA620_ovl09[0][r][1];
                    break;
                case 2:
                    obj->base.x_pos.u.hi =
                        *(u16*)(e + 0xB2) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e + 0xB6) + D_800FA620_ovl09[0][r][1];
                    break;
                case 3:
                    obj->base.x_pos.u.hi =
                        *(u16*)(e + 0xB2) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e + 0xB6) + D_800FA620_ovl09[0][r][1];
                    break;
                }
            } else if (d >= 0xD3) {
                switch (obj->base.unk2) {
                case 1:
                    obj->base.x_pos.u.hi =
                        *(u16*)(e + 0xA) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e + 0xE) + D_800FA620_ovl09[0][r][1];
                    break;
                case 2:
                    obj->base.x_pos.u.hi =
                        *(u16*)(e + 0xA) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e + 0xE) + D_800FA620_ovl09[0][r][1];
                    break;
                case 3:
                    obj->base.x_pos.u.hi =
                        *(u16*)(e + 0x5E) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e + 0x62) + D_800FA620_ovl09[0][r][1];
                    break;
                }
            } else {
                switch (obj->base.unk2) {
                case 1:
                    obj->base.x_pos.u.hi =
                        *(u16*)(e + 0xA) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e + 0xE) + D_800FA620_ovl09[0][r][1];
                    break;
                case 2:
                    obj->base.x_pos.u.hi =
                        *(u16*)(e + 0xB2) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e + 0xB6) + D_800FA620_ovl09[0][r][1];
                    break;
                case 3:
                    obj->base.x_pos.u.hi =
                        *(u16*)(e + 0xB2) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e + 0xB6) + D_800FA620_ovl09[0][r][1];
                    break;
                }
            }
            ((s32(*)())func_8002FB58)(obj);
            if (obj->collision_flags == 0) {
                *(s32*)&obj->terrain_box = 0;
                obj->base.unk6 = 1;
                obj->base.unk7 = 0;
                return;
            }
            r++;
            r &= 7;
        }
    } else {
        for (i = 0; i < 8; i++) {
            e2 = background_objects.u;
            p2 = &g_Player;
            d2 = p2->x_pos.i.hi - *(s16*)(e2 + 0xA);
            if (d2 < 0x6E) {
                if (q < 2) {
                    obj->base.x_pos.u.hi =
                        *(u16*)(e2 + 0xA) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e2 + 0xE) + D_800FA620_ovl09[0][r][1];
                } else if (q >= 0xD) {
                    obj->base.x_pos.u.hi =
                        *(u16*)(e2 + 0xA) + D_800FA620_ovl09[2][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e2 + 0xE) + D_800FA620_ovl09[2][r][1];
                } else {
                    obj->base.x_pos.u.hi =
                        *(u16*)(e2 + 0xA) + D_800FA620_ovl09[1][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e2 + 0xE) + D_800FA620_ovl09[1][r][1];
                }
            } else if (d2 >= 0xD3) {
                if (q < 2) {
                    obj->base.x_pos.u.hi =
                        *(u16*)(e2 + 0xA) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e2 + 0xE) + D_800FA620_ovl09[0][r][1];
                } else if (q >= 0xB) {
                    obj->base.x_pos.u.hi =
                        *(u16*)(e2 + 0xA) + D_800FA620_ovl09[2][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e2 + 0xE) + D_800FA620_ovl09[2][r][1];
                } else {
                    obj->base.x_pos.u.hi =
                        *(u16*)(e2 + 0xA) + D_800FA620_ovl09[1][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e2 + 0xE) + D_800FA620_ovl09[1][r][1];
                }
            } else {
                if (q < 4) {
                    obj->base.x_pos.u.hi =
                        *(u16*)(e2 + 0xA) + D_800FA620_ovl09[0][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e2 + 0xE) + D_800FA620_ovl09[0][r][1];
                } else if (q >= 9) {
                    obj->base.x_pos.u.hi =
                        *(u16*)(e2 + 0xA) + D_800FA620_ovl09[2][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e2 + 0xE) + D_800FA620_ovl09[2][r][1];
                } else {
                    obj->base.x_pos.u.hi =
                        *(u16*)(e2 + 0xA) + D_800FA620_ovl09[1][r][0];
                    obj->base.y_pos.u.hi =
                        *(u16*)(e2 + 0xE) + D_800FA620_ovl09[1][r][1];
                }
            }
            ((s32(*)())func_8002FB58)(obj);
            if (obj->collision_flags == 0) {
                *(s32*)&obj->terrain_box = 0;
                obj->base.unk6++;
                return;
            }
            r++;
            r &= 7;
        }
    }
}

extern void func_80054440(u8* a0, s32 a1);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern int despawn_placement_object();

void func_800EEE50_ovl09(MainObj* a0) {
    s32 r;

    if (a0->base.unk2 != 0 && *(s8*)&a0->base.unk5 != 2) {
        a0->attack_box = D_800FA614_ovl09;
        a0->hurt_box = D_800FA618_ovl09;
    } else {
        a0->attack_box = 0;
        a0->hurt_box = 0;
    }
    r = func_80031DD0(a0);
    if (a0->base.unk2 != 0) {
        if (r < 0) {
            a0->base.unk5 = 0;
            a0->base.unk4++;
            a0->unk42 &= 0x7FFF;
            func_8004FD24(a0);
            func_80054440(a0, 0x12);
            func_8004D4F4(3, D_800FA760_ovl09, a0);
            return;
        }
    } else {
        a0->base.unk5 = 5;
    }
    if (g_Player.dark_hold_state == 0) {
        ((void (*)(u8*))D_800FA79C_ovl09[*(s8*)&a0->base.unk5])(a0);
    }
    ((void (*)())damage_player)(a0);
    if (a0->base.unk2 != 0) {
        if (is_off_screen(a0, 0x40, 0x40) == 0) {
            func_8002D9EC(a0, 0x40, 0x40);
        } else {
            a0->base.unk5 = 0;
            a0->base.unk4++;
        }
    } else {
        a0->base.on_screen = 0;
        if (is_off_screen(a0, 0x60, 0x40) == 1) {
            despawn_placement_object(a0);
            a0->ext.main_1B.unk95 = 0;
        }
    }
    if (a0->base.unk2 != 0 && a0->ext.main_1B.unk95 != 0) {
        a0->ext.main_1B.unk95 = (a0->ext.main_1B.unk80)[0x15];
    }
}
