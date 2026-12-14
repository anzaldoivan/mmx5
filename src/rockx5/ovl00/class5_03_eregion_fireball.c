#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/title.h"

void eregion_fireball_update_ovl00(MainObj* arg0) {
    arg0->unk18.w = arg0->base.x_pos.val;
    arg0->unk1C.w = arg0->base.y_pos.val;
    func_8002FB58(arg0);
    D_800FB3C4_ovl00[(s8)arg0->base.unk4](arg0);
}

extern void func_80032F70(Class5Obj*);
extern s32 func_800326BC(Class5Obj*);
extern s32 func_8003240C(Class5Obj*);
extern void func_8003258C(Class5Obj*);

void func_800F6C2C_ovl00(Class5Obj* obj) {
    move_object(obj);
    func_80032F70(obj);
    func_80033024(obj);
    func_800326BC(obj);
    D_800FB3D0_ovl00[(s8)obj->base.unk6](obj);
    func_8002D9EC(obj, 0x7F, 0x7F);
    if (g_Player.unkF8 == 0 && obj->base.unk2 != 0x7F) {
        func_8003240C(obj);
    }
    func_8003258C(obj);
}

extern void func_80017768(void);

void func_800F6CD0_ovl00(Class5Obj* obj) {
    func_8002D9EC(obj, 0x7F, 0x7F);
    if (obj->base.unk2 == 1) {
        if (g_checkpoint == 3) {
            func_80017768();
            func_8002D720(obj);
        }
    } else if (obj->base.unk2 == 0x70) {
        obj->base.on_screen = 0;
        if (g_checkpoint == 3) {
            obj->base.on_screen = 1;
        }
    }
}

extern s32 func_8002DFB0(void);

void func_800F6D58_ovl00(s32 arg0) {
    Class6Obj* p;
    s16 y;

    y = D_800FB46C_ovl00.r[arg0][6] += D_800FB46C_ovl00.r[arg0][5];
    if (!(func_8002DFB0() & 1)) {
        p = alloc_class6_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x11;
            p->base.x_pos.i.lo = (D_800FB46C_ovl00.r[arg0][2] + y) >> 4;
            p->base.x_pos.i.hi = (background_objects.bg[0].x_pos.i.hi -
                                  background_objects.bg[1].x_pos.i.hi) +
                                 D_800FB46C_ovl00.r[arg0][0];
            p->base.y_pos.i.hi = D_800FB46C_ovl00.r[arg0][1];
        }
    }
    if (!(func_8002DFB0() & 1)) {
        p = alloc_class6_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x11;
            p->base.x_pos.i.lo = D_800FB46C_ovl00.r[arg0][3];
            p->base.x_pos.i.lo = (D_800FB46C_ovl00.r[arg0][3] + y) >> 4;
            p->base.x_pos.i.hi = (background_objects.bg[0].x_pos.i.hi -
                                  background_objects.bg[1].x_pos.i.hi) +
                                 D_800FB46C_ovl00.r[arg0][0];
            p->base.y_pos.i.hi = D_800FB46C_ovl00.r[arg0][1];
        }
    }
    if (!(func_8002DFB0() & 1)) {
        p = alloc_class6_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x11;
            p->base.x_pos.i.lo = (D_800FB46C_ovl00.r[arg0][4] + y) >> 4;
            p->base.x_pos.i.hi = (background_objects.bg[0].x_pos.i.hi -
                                  background_objects.bg[1].x_pos.i.hi) +
                                 D_800FB46C_ovl00.r[arg0][0];
            p->base.y_pos.i.hi = D_800FB46C_ovl00.r[arg0][1];
        }
    }
}

void func_800F6F70_ovl00(u8* obj) {
    s32 r;

    damage_player(obj);
    if (*(u8**)(obj + 0x54) == D_800FB3EC_ovl00) {
        if (obj[0x8A] != 0) {
            *(u8**)(obj + 0x58) = D_80074EE0;
        }
        r = func_80031DD0(obj);
        if (r == 0) {
            *(u8**)(obj + 0x50) = D_800FB3E4_ovl00;
            *(u8**)(obj + 0x54) = D_800FB3F0_ovl00;
            *(u8**)(obj + 0x58) = D_80074EE0;
            r = func_80031DD0(obj);
        }
    } else {
        r = func_80031DD0(obj);
    }
    if (r < 0) {
        obj[4] = 2;
        obj[5] = 0;
        obj[6] = 0;
        *(u16*)(obj + 0x42) &= 0x7FFF;
        g_Player.no_damage = 1;
        func_8002D9EC(obj, 0xFF, 0xFF);
        return;
    }
    if (r > 0 && r != 0x7F) {
        if ((u32)(r - 0x19) < 2) {
            obj[0x8A] = 2;
        } else {
            obj[0x8A] = 0x1E;
        }
        *(u8**)(obj + 0x58) = D_80074EE0;
        if (r == 8 || r == 0x11) {
            obj[5] = 0xA;
            obj[6] = 0;
            obj[0x8A] = 0xFF;
        }
    }
    if (obj[0x8A] != 0) {
        if (obj[0x8A]-- & 2) {
            *(u16*)(obj + 0x42) |= 0x8000;
        } else {
            *(u16*)(obj + 0x42) &= 0x7FFF;
        }
        if (obj[0x8A] == 0) {
            *(u16*)(obj + 0x42) &= 0x7FFF;
        }
    }
    D_800FB4B0_ovl00[(s8)obj[5]](obj);
}

extern void func_800F6D58_ovl00(s32);

void func_800F711C_ovl00(Class5Obj* arg0) {
    s16 t;

    if (--arg0->ext.class5_03.unk7C == 0) {
        if (++D_800FB694_ovl00 == 3) {
            play_sound(0, 5, arg0);
        }
        switch (D_800FB694_ovl00) {
        case 0:
            arg0->ext.class5_03.unk7C = 0x5A;
            break;
        case 1:
            arg0->ext.class5_03.unk7C = 0x46;
            break;
        case 2:
            arg0->ext.class5_03.unk7C = 0x32;
            break;
        default:
            arg0->ext.class5_03.unk7C = 0x78;
            break;
        }
    }
    if (D_800FB694_ovl00 == 0) {
        if (arg0->ext.class5_03.unk7C < 0x28) {
            func_800F6D58_ovl00(0);
            if (!(D_800FB698_ovl00 & 1)) {
                play_sound(2, 3, arg0);
                D_800FB698_ovl00 |= 1;
            }
        }
    } else if (D_800FB694_ovl00 >= 0 && D_800FB694_ovl00 < 3) {
        func_800F6D58_ovl00(0);
    }
    if (D_800FB694_ovl00 == 1) {
        if (arg0->ext.class5_03.unk7C < 0x46) {
            func_800F6D58_ovl00(1);
            if (!(D_800FB698_ovl00 & 2)) {
                play_sound(2, 3, arg0);
                D_800FB698_ovl00 |= 2;
            }
        }
    } else if (D_800FB694_ovl00 >= 1 && D_800FB694_ovl00 < 3) {
        func_800F6D58_ovl00(1);
    }
    if (D_800FB694_ovl00 == 2) {
        if (arg0->ext.class5_03.unk7C < 0x46) {
            func_800F6D58_ovl00(2);
            if (!(D_800FB698_ovl00 & 4)) {
                play_sound(2, 3, arg0);
                D_800FB698_ovl00 |= 4;
            }
        }
    }
    if (D_800FB694_ovl00 == 3) {
        func_800F6D58_ovl00(3);
    }
    if (D_800FB694_ovl00 >= 3) {
        if (!(arg0->ext.class5_03.unk7E & 7)) {
            func_8004FD90(arg0, 1, 0x3F, 0x3F);
        }
        t = ++*(s16*)&arg0->ext.class5_03.unk7E;
        if (t % 5 == 0) {
            D_800D50DE++;
            D_8009A42E += 0x20;
            D_80093E68 += 0x400;
            if (D_800D50DE == 0x1F) {
                arg0->ext.class5_03.unk7C = 0x78;
                arg0->base.x_pos.i.hi += 0x20;
                arg0->base.unk6 += 3;
            }
        }
    }
}

void func_800F741C_ovl00(Class5Obj* obj) {
    Class4Obj* p;

    if (obj->base.y_pos.i.hi >= 0x11C) {
        obj->base.y_pos.i.hi = 0x11C;
        obj->unk24 = 0;
        obj->unk2C = 0;
        g_playthrough_state.u[0x24] = 1;
        obj->ext.class5_03.unk7C = 3;
        obj->base.unk6++;
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x37;
        }
        open_message_box(1, 0xFF, g_playthrough_state.u[0x2E]);
        g_playthrough_state.u[0x2E] = 1;
        g_playthrough_state.u[0x16] = 1;
        g_playthrough_state.u[0x13] = 1;
        g_playthrough_state.u[0x19] = 1;
        g_playthrough_state.u[0x18] = 1;
        g_playthrough_state.u[0x17] = 1;
        g_playthrough_state.u[0x14] = 1;
        g_playthrough_state.u[0x15] = 1;
    }
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0xFF, 0xFF);
}

extern s32 func_80044DE0();

void func_800F74FC_ovl00(Class5Obj* obj) {
    s32 t;

    func_8002D9EC(obj, 0xFF, 0xFF);
    if (D_80091C44 == 0 && func_80044DE0() == 0) {
        g_playthrough_state.u[0x16] = 0;
        g_playthrough_state.u[0x13] = 0;
        g_playthrough_state.u[0x19] = 0;
        g_playthrough_state.u[0x18] = 0;
        g_playthrough_state.u[0x17] = 0;
        g_playthrough_state.u[0x14] = 0;
        g_playthrough_state.u[0x15] = 0;
        if (*(s8*)&obj->unk5C < *(s8*)(g_playthrough_state.u + 0xA2)) {
            t = *(u16*)&obj->ext.class5_03.unk7C - 1;
            obj->ext.class5_03.unk7C = t;
            if ((t << 16) == 0) {
                play_sound(0, 0xE, 0);
                obj->ext.class5_03.unk7C = 3;
            }
            obj->unk5C++;
            func_8002D9EC(obj, 0xFF, 0xFF);
            return;
        }
        set_animation(obj, 0);
        obj->unk68 = D_800FB3D8_ovl00;
        func_8003D2C4();
        D_8009A240 = 4;
        func_8002D9EC(obj, 0xFF, 0xFF);
        obj->base.unk5 = 4;
        obj->base.unk6 = 0;
    }
}

extern s32 func_8002E024(void*, void*);

void func_800F7620_ovl00(u8* obj) {
    u8* p;
    s32 t;
    s32 v;
    s32 w;
    s32 r;

    p = *(u8**)(obj + 0x7C);
    *(u16*)(obj + 0x40) = *(u16*)(p + 0x40);
    w = *(u16*)(p + 0x42) & 0x7FFF;
    *(u16*)(obj + 0x42) = w;
    *(u8**)(obj + 0x30) = D_800FB63C_ovl00;
    t = *(s32*)(p + 0x3C);
    v = 0x10;
    obj[0x16] = v;
    v = (s32)D_800FB58C_ovl00;
    w = (s32)D_800FB590_ovl00;
    *(s32*)(obj + 0x68) = v;
    *(s32*)(obj + 0x50) = w;
    obj[0x14] = 0;
    obj[0x15] = 0;
    obj[0x67] = 0;
    obj[3] = 1;
    *(u8**)(obj + 0x54) = D_800FB594_ovl00;
    *(u8**)(obj + 0x58) = D_80074E40;
    *(s32*)(obj + 0x3C) = t;
    *(u16*)(obj + 0xA) = *(u16*)(p + 0xA) - 0x30;
    *(u16*)(obj + 0xE) = *(u16*)(p + 0xE) - 2;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x5C] = 1;
    obj[0x60] = 4;
    obj[0x8C] = func_8002E024(obj, &g_Player);
    r = random_byte() % 5 - 2;
    *(u16*)(obj + 0x8E) = 0x400;
    *(u16*)(obj + 0x90) = 0x20;
    obj[0x8C] = (obj[0x8C] + r) & 0x1F;
    if (((s8*)obj)[2] != 0) {
        *(u16*)(obj + 0x90) = 0x18;
    }
    set_animation(obj, 0);
    obj[5] = 0;
    obj[4]++;
}

extern void func_8002E0F8(s32* a0, s32* a1, s32 a2);
extern s32 func_8002E024(void*, void*);
extern s32 func_8004FC64(u8* a0);
extern s32 func_8002E274(u8* a0, u8* a1);

s32 func_800F777C_ovl00(u8* obj) {
    u16 k;
    s32 r;
    s32 y;
    s32 x;
    s32 v;

    v = ((s8*)obj)[5];
    if (v != 1) {
        if (v < 2) {
            if (v == 0) {
                *(u16*)(obj + 0x8E) -= *(u16*)(obj + 0x90);
                k = *(u16*)(obj + 0x8E) >> 8;
                func_8002E0F8((s32*)(obj + 0x20), (s32*)(obj + 0x24),
                              obj[0x8C]);
                *(s32*)(obj + 0x20) *= k;
                *(s32*)(obj + 0x24) *= k;
                if (k == 0) {
                    *(u16*)(obj + 0x92) = 0x3C;
                    obj[5]++;
                }
            }
        }
    } else {
        if (--*(u16*)(obj + 0x92) == 0) {
            func_8002E0F8((s32*)(obj + 0x20), (s32*)(obj + 0x24),
                          func_8002E024(obj, &g_Player));
            x = *(s32*)(obj + 0x20);
            y = *(s32*)(obj + 0x24);
            x <<= 2;
            do {
                *(s32*)(obj + 0x20) = x;
            } while (0); // !FAKE: fences the sched1 hoist of the state load
            x = obj[5];
            y <<= 2;
            do {
                *(s32*)(obj + 0x24) = y;
            } while (0); // !FAKE: keeps the state increment below the store
            x++;
            obj[5] = x;
        }
    }
    animate_object(obj);
    apply_object_motion(obj);
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        r = func_8004FC64(obj);
        goto inc; // !FAKE: goto kept for the matching branch layout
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

extern void func_8002E0F8(s32* a0, s32* a1, s32 a2);

void func_800F7938_ovl00(u8* obj) {
    u8* p;
    s32 t;
    s32 v;
    s32 w;
    s16 m;

    p = *(u8**)(obj + 0x7C);
    *(u16*)(obj + 0x40) = *(u16*)(p + 0x40);
    w = *(u16*)(p + 0x42) & 0x7FFF;
    *(u16*)(obj + 0x42) = w;
    *(u8**)(obj + 0x30) = D_800FB640_ovl00;
    t = *(s32*)(p + 0x3C);
    v = 0x10;
    obj[0x16] = v;
    v = (s32)D_800FB598_ovl00;
    w = (s32)D_800FB59C_ovl00;
    *(s32*)(obj + 0x68) = v;
    *(s32*)(obj + 0x50) = w;
    obj[0x14] = 0;
    obj[0x15] = 0;
    obj[0x67] = 0;
    obj[3] = 1;
    *(u8**)(obj + 0x54) = D_800FB5A0_ovl00;
    *(u8**)(obj + 0x58) = D_80074E40;
    *(s32*)(obj + 0x3C) = t;
    *(u16*)(obj + 0xA) = *(u16*)(p + 0xA) - 0x30;
    *(u16*)(obj + 0xE) = *(u16*)(p + 0xE) + 0x28;
    func_8002E0F8((s32*)(obj + 0x20), (s32*)(obj + 0x24),
                  (u8)(random_byte() % 6 + 11));
    m = random_byte() % 5 - 2;
    *(s32*)(obj + 0x20) *= m + 4;
    *(s32*)(obj + 0x24) *= m + 4;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x5C] = 1;
    obj[0x60] = 4;
    set_animation(obj, 0);
    obj[4]++;
}

void func_800F7AC8_ovl00(u8* obj) {
    u8* child;

    switch (*(s8*)(obj + 5)) {
    case 0:
        if (*(s8*)(obj + 0x46) == 0) {
            child = func_8002D1A4();
            if (child != 0) {
                child[0] = 0x61;
                child[1] = 3;
                child[2] = 4;
                *(u8**)(child + 0x7C) = *(u8**)(obj + 0x7C);
            }
            set_animation(obj, 1);
            *(u8**)(obj + 0x50) = D_800FB5A4_ovl00;
            *(u16*)(obj + 0x8C) = 0xB4;
            (*(u8**)(obj + 0x7C))[7] = 1;
            obj[5]++;
        }
        break;
    case 1:
        if (--*(u16*)(obj + 0x8C) == 0 ||
            *(s8*)(*(u8**)(obj + 0x7C) + 4) == 2) {
            set_animation(obj, 2);
            *(u8**)(obj + 0x50) = 0;
            (*(u8**)(obj + 0x7C))[7] = 2;
            obj[5]++;
        }
        break;
    case 2:
        if (*(s8*)(obj + 0x46) == 0) {
            (*(u8**)(obj + 0x7C))[7] = 3;
            obj[4]++;
        }
        break;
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
