#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl28.h"
#include "mmx5/ovl29.h"

#define D_8007BD4C D_800FE6C0_ovl28

#define func_800532E0 func_800F8CCC_ovl28
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl28.h"
#undef func_800532E0
#undef D_8007BD4C

extern u8* alloc_class3_slot(void);

void func_800F8D08_ovl28(MainObj* a) {
    u8* p;

    if (g_Player.action == 0x14) {
        D_8009A23F = 2;
        ((s32(*)())start_player_event)(0x1D, 0x40);
        a->ext.main_39.unk7C = 0x28;
        p = alloc_class3_slot();
        if (p != 0) {
            p[0] = 1;
            p[1] = 0x18;
            *(s16*)(p + 0xA) = a->base.x_pos.i.hi;
            *(s16*)(p + 0xE) = a->base.y_pos.i.hi;
            a->ext.main_39.unk80 = p;
        }
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x24;
            p[2] = 8;
            *(MainObj**)(p + 0x7C) = a;
        }
        a->base.unk6++;
    }
}

void func_800F8DCC_ovl28(u8* obj) {
    if (*(s16*)(obj + 0xE) >= 0x2A0) {
        *(u8**)(obj + 0x68) = D_800FE378_ovl28;
    }
    if (obj[0x70] & 8) {
        *(s32*)(obj + 0x24) = 0;
    }
    if (*(s8*)(obj + 0x46) == 0) {
        u8* p = g_playthrough_state.u;
        open_message_box(0x44, 0xFF, ((s8*)p)[0x2E]);
        p[0x2E] = 1;
        set_animation(obj, 2);
        *(s16*)(obj + 0x7C) = 3;
        obj[6]++;
    }
    animate_object(obj);
    move_object(obj);
    func_8002D9EC(obj, 0x30, 0x30);
}

#define func_800EFC34_ovl12 func_800F8E94_ovl28
#include "shared/ovl12/func_800EFC34_ovl12.c"
#undef func_800EFC34_ovl12

extern s32 func_80044DE0();

void func_800F8EF0_ovl28(MainObj* obj) {
    if (func_80044DE0()) {
        func_8002D9EC(obj, 0x30, 0x30);
        return;
    }
    background_objects.t.unk26 = obj->ext.main_23.unk94;
    background_objects.t.unk2A = background_objects.t.unk28;
    if ((s8)obj->unk5C < g_boss_bar_size) {
        if (--obj->ext.main_23.unk7C == 0) {
            play_sound(0, 0xE, 0);
            obj->ext.main_23.unk7C = 3;
        }
        obj->unk5C++;
        func_8002D9EC(obj, 0x30, 0x30);
        return;
    }
    background_objects.t.unk48 = 8;
    func_8003D2C4();
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x30, 0x30);
    obj->base.unk5 = 3;
    obj->base.unk6 = 0;
}

void func_800F8FF0_ovl28(u8* obj) {
    if (*(s16*)(obj + 0xE) >= 0x2A0) {
        *(u8**)(obj + 0x68) = D_800FE378_ovl28;
    }
    if (*(s16*)(obj + 0xE) >= 0x2E0) {
        s8* g = g_playthrough_state.s;
        s32 v = g[0x2E];
        if (v == 1) {
            obj[6] += 2;
        } else {
            open_message_box(0x46, 0xFF, v);
            g[0x2E] = 1;
            *(s32*)(obj + 0x2C) = -0x2000;
            *(s16*)(obj + 0x7C) = 0;
            obj[6] += 1;
        }
    }
    animate_object(obj);
    move_object(obj);
    func_8002D9EC(obj, 0x30, 0x30);
}

void func_800F90BC_ovl28(u8* obj) {
    if (D_80091C44 == 0) {
        *(s32*)(obj + 0x2C) = 0;
        obj[6]++;
    }
    if (++*(s16*)(obj + 0x7C) == 0x20) {
        *(s16*)(obj + 0x7C) = 0;
        *(s32*)(obj + 0x2C) = -*(s32*)(obj + 0x2C);
    }
    *(s32*)(obj + 0xC) += *(s32*)(obj + 0x2C);
    animate_object(obj);
    func_8002D9EC(obj, 0x40, 0x40);
}

extern void stop_sound(u8, u8);
extern void func_80044DD0(s32 a0);

void func_800F9150_ovl28(u8* obj) {
    if (obj[0x70] & 8) {
        stop_sound(2, 0x90);
        func_80044DD0(0);
        set_animation(obj, 2);
        *(s32*)(obj + 0x24) = 0;
        *(s16*)(obj + 0x7C) = 3;
        obj[6]++;
    }
    animate_object(obj);
    move_object(obj);
    func_8002D9EC(obj, 0x30, 0x30);
}

extern s32 func_80044DE0();

void func_800F91D8_ovl28(MainObj* obj) {
    u8* g = g_playthrough_state.u;

    g[0x24] = 1;
    if (func_80044DE0()) {
        func_8002D9EC(obj, 0x30, 0x30);
        return;
    }
    background_objects.t.unk26 = obj->ext.main_23.unk94;
    background_objects.t.unk2A = background_objects.t.unk28;
    if ((s8)obj->unk5C < ((s8*)g)[0xA2]) {
        if (--obj->ext.main_23.unk7C == 0) {
            play_sound(0, 0xE, 0);
            obj->ext.main_23.unk7C = 3;
        }
        obj->unk5C++;
        func_8002D9EC(obj, 0x30, 0x30);
        return;
    }
    background_objects.t.unk48 = 8;
    func_8003D2C4();
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x30, 0x30);
    obj->base.unk5 = 3;
    obj->base.unk6 = 0;
}

void func_800F92EC_ovl28(u8* obj) {
    D_800FE6E4_ovl28[((s8*)obj)[6]](obj);
    if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
        obj[0x15] = 0x40;
    } else {
        obj[0x15] = 0;
    }
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x30, 0x30);
}

void func_800F9378_ovl28(u8* obj) {
    set_animation(obj, 2);
    obj[0x85] = 0x3C;
    if (((s8*)obj)[2] == 1) {
        obj[0x85] = 0x64;
    }
    obj[6]++;
}

void func_800F93C8_ovl28(u8* arg0) {
    s32 v;

    v = arg0[0x85] - 1;
    arg0[0x85] = v;
    if ((v & 0xFF) == 0xFF) {
        arg0[6]++;
    }
}

#define D_800EEC60_ovl00 func_800F93FC_ovl28
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800F9404_ovl28(u8* arg0) {
    D_800FE6F0_ovl28[(signed char)arg0[6]](arg0);
    func_8002D9EC(arg0, 0x30, 0x30);
    animate_object(arg0);
    apply_object_motion(arg0);
}

void func_800F9468_ovl28(u8* obj) {
    if (((s8*)obj)[2] == 0) {
        set_animation(obj, 3);
        if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
            obj[0x15] = 0x40;
        } else {
            obj[0x15] = 0;
        }
        *(s16*)(obj + 0x7C) = 0;
        obj[6] = 1;
    } else {
        set_animation(obj, 3);
        if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
            obj[0x15] = 0x40;
        } else {
            obj[0x15] = 0;
        }
        obj[7] = 0;
        obj[6] = 4;
    }
}

void func_800F9514_ovl28(u8* obj) {
    s8 kind;
    u8* p;

    kind = *(s8*)(obj + 0x45);
    if (kind == 1) {
        play_sound(2, 0x8B, obj);
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x24;
            p[2] = kind;
            *(u8**)(p + 0x7C) = obj;
        }
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x24;
            p[2] = 2;
            *(u8**)(p + 0x7C) = obj;
        }
    }
    if (++*(s16*)(obj + 0x7C) == 40) {
        set_animation(obj, 3);
        if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
            obj[0x15] = 0x40;
        } else {
            obj[0x15] = 0;
        }
        *(s16*)(obj + 0x7C) = 0;
        obj[6]++;
    }
}

void func_800F960C_ovl28(u8* obj) {
    s8 kind;
    u8* p;

    kind = *(s8*)(obj + 0x45);
    if (kind == 1) {
        play_sound(2, 0x8B, obj);
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x24;
            p[2] = kind;
            *(u8**)(p + 0x7C) = obj;
        }
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x24;
            p[2] = 2;
            *(u8**)(p + 0x7C) = obj;
        }
    }
    if (++*(s16*)(obj + 0x7C) == 40) {
        set_animation(obj, 4);
        if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
            obj[0x15] = 0x40;
        } else {
            obj[0x15] = 0;
        }
        obj[6]++;
    }
}

#include "shared/ovl28/func_800F9704_ovl28.c"

void func_800F9794_ovl28(u8* arg0) {
    u8* p;

    if (*(s8*)(arg0 + 0x45) == 1) {
        play_sound(2, 0x91, arg0);
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x24;
            p[2] = 3;
            *(u8**)(p + 0x7C) = arg0;
        }
    }
    if (*(s8*)(arg0 + 0x46) == 0) {
        set_animation(arg0, 2);
    }
    if (*(s8*)(arg0 + 7) == 1) {
        set_animation(arg0, 3);
        if (g_Player.x_pos.i.hi > *(s16*)(arg0 + 0xA)) {
            arg0[0x15] = 0x40;
        } else {
            arg0[0x15] = 0;
        }
        arg0[6]++;
    }
}

void func_800F9864_ovl28(u8* obj) {
    u8* p;

    if (*(s8*)(obj + 0x45) == 1) {
        play_sound(2, 0x91, obj);
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x24;
            p[2] = 3;
            *(u8**)(p + 0x7C) = obj;
        }
    }
    if (*(s8*)(obj + 0x46) == 0) {
        set_animation(obj, 2);
    }
    if (*(s8*)(obj + 7) == 2) {
        set_animation(obj, 4);
        if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
            obj[0x15] = 0x40;
        } else {
            obj[0x15] = 0;
        }
        obj[6]++;
    }
}

#define func_800F9704_ovl28 func_800F9934_ovl28
#include "shared/ovl28/func_800F9704_ovl28.c"
#undef func_800F9704_ovl28

#define D_800FA514_ovl29 D_800FE70C_ovl28

#define func_800F724C_ovl29 func_800F99C4_ovl28
#include "shared/shots/func_800F724C_ovl29.c"
#undef func_800F724C_ovl29
#undef D_800FA514_ovl29

void func_800F9A18_ovl28(MainObj* e) {
    set_animation(e, 5);
    if (g_Player.x_pos.i.hi > e->base.x_pos.i.hi) {
        e->unk15 = 0x40;
    } else {
        e->unk15 = 0;
    }
    e->x_speed = 0;
    e->ext.main_39.unk7C = 0;
    e->base.unk6++;
    func_8002D9EC(e, 0x30, 0x30);
    animate_object(e);
    apply_object_motion(e);
}

extern s32 player_spawn_dash_spark(PlayerObj* arg0);

void func_800F9A9C_ovl28(u8* obj) {
    if (*(s8*)(obj + 0x45) == 1) {
        obj[0x45] = 0;
        if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
            obj[0x15] = 0x40;
        } else {
            obj[0x15] = 0;
        }
        if (obj[0x15] == 0) {
            *(s32*)(obj + 0x20) = 0xFFFBE000;
        } else {
            *(s32*)(obj + 0x20) = 0x42000;
        }
        play_sound(2, 0x85, obj);
        player_spawn_dash_spark(obj);
    }
    if (*(s8*)(obj + 0x45) == 2) {
        obj[6]++;
    }
    func_8002D9EC(obj, 0x30, 0x30);
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F9B74_ovl28(u8* obj) {
    s16 d;

    if (++*(s16*)(obj + 0x7C) >= 11) {
        d = g_Player.x_pos.i.hi - *(s16*)(obj + 0xA);
        if (*(s32*)(obj + 0x20) < 0) {
            if (d < -0x40) {
                goto end; // !FAKE: goto kept for the matching branch layout
            }
        } else if (d > 0x40) {
            goto end; // !FAKE: goto kept for the matching branch layout
        }
        play_sound(2, 0x86, obj);
        obj[6]++;
        *(s32*)(obj + 0x20) = 0;
    }
end:
    func_8002D9EC(obj, 0x30, 0x30);
    apply_object_motion(obj);
}

void func_800F9C30_ovl28(u8* obj) {
    if (*(s8*)(obj + 0x46) == 0) {
        set_animation(obj, 2);
        obj[5] = 3;
        obj[6] = 0;
    }
    func_8002D9EC(obj, 0x30, 0x30);
    animate_object(obj);
    apply_object_motion(obj);
}

#include "shared/ovl28/func_800F9C94_ovl28.c"

void func_800F9CF8_ovl28(Ent* e) {
    set_animation(e, 6);
    if (g_Player.x_pos.i.hi > e->y) {
        e->flag15 = 0x40;
    } else {
        e->flag15 = 0;
    }
    e->state++;
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);

void func_800F9D54_ovl28(u8* obj) {
    u8* p;
    s32 i;

    if (*(s8*)(obj + 0x45) == 1) {
        play_sound(2, 0x8E, obj);
        start_pad_vibration(3);
        obj[0x45] = 0;
        obj[7] = 0;
        for (i = 0; i < 8; i++) {
            p = func_8002D1A4();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0x24;
                p[2] = 5;
                *(u8**)(p + 0x7C) = obj;
            }
        }
        func_8002A600(0x10, 6, 3);
    }
    if (*(s8*)(obj + 0x46) == 0) {
        set_animation(obj, 2);
        obj[5] = 3;
        obj[6] = 0;
    }
}

#define D_800FE71C_ovl28 D_800FE724_ovl28

#define func_800F9C94_ovl28 func_800F9E2C_ovl28
#include "shared/ovl28/func_800F9C94_ovl28.c"
#undef func_800F9C94_ovl28
#undef D_800FE71C_ovl28

void func_800F9E90_ovl28(MainObj* e) {
    set_animation(e, 7);
    if (g_Player.x_pos.i.hi > e->base.x_pos.i.hi) {
        e->unk15 = 0x40;
    } else {
        e->unk15 = 0;
    }
    e->ext.main_39.unk7C = 0;
    e->ext.main_39.unk7E = 0;
    e->base.unk6++;
}

void func_800F9EF4_ovl28(u8* obj) {
    u8* child;

    if (*(s8*)(obj + 0x45) == 1) {
        *(s8*)(obj + 0x45) = 0;
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x24;
            child[2] = 0xB;
            *(u8**)(child + 0x7C) = obj;
        }
    }
    if (*(s8*)(obj + 0x45) == 2) {
        *(s8*)(obj + 0x45) = 0;
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x24;
            child[2] = 9;
            *(u8**)(child + 0x7C) = obj;
        }
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x24;
            child[2] = 0xA;
            *(u8**)(child + 0x7C) = obj;
        }
    }
    if (*(s8*)(obj + 0x46) == 0) {
        set_animation(obj, 2);
        *(u16*)(obj + 0x7E) |= 1;
    }
    if (*(s16*)(obj + 0x7E) == 3) {
        obj[6]--;
    }
}

#define D_800FA214_ovl00 D_800FE72C_ovl28

#define func_800EEB64_ovl00 func_800FA000_ovl28
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_800FA03C_ovl28(u8* obj) {
    s32 d = g_Player.x_pos.val;

    start_player_event(0x14, (*(s32*)(obj + 8) >= d) << 6);
    obj[5] = 1;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    set_animation(obj, 8);
    *(s16*)(obj + 0x7C) = 0x7F;
    *(s16*)(obj + 0x7E) = 0x19;
    obj[0x61] = 0x19;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    if (*(s32*)(obj + 0x24) > 0) {
        *(s32*)(obj + 0x24) = 0;
    }
    *(s32*)(obj + 0x2C) = 0x4200;
    func_8002D9EC(obj, 0x30, 0x30);
}

extern u8* alloc_class3_slot(void);

#define S16(p, o) (*(s16*)((p) + (o)))
#define U16(p, o) (*(u16*)((p) + (o)))
#define S8(p, o) (*(signed char*)((p) + (o)))

void func_800FA0DC_ovl28(u8* obj) {
    EffectObj* child;
    s16 r;
    s32 v;

    animate_object(obj);
    apply_object_motion(obj);
    if (!(obj[0x70] & 8)) {
        return;
    }
    if (--S16(obj, 0x7C) == 0) {
        obj[5] = 2;
        child = alloc_class3_slot();
        if (child != 0) {
            child->base.active = 1;
            child->base.id = 0x1A;
            U16(((u8*)child), 0xA) = U16(obj, 0xA);
            U16(((u8*)child), 0xE) = U16(obj, 0xE);
            *(u8**)(obj + 0x80) = child;
        }
    }
    func_8002D9EC(obj, 0x30, 0x30);
    if (S16(obj, 0x7E)-- != 0) {
        return;
    }
    U16(obj, 0x42) ^= 0x8000;
    S8(obj, 0x61) -= 5;
    if (S8(obj, 0x61) >= 0x1A) {
        S8(obj, 0x61) = 0;
    }
    v = S8(obj, 0x61);
    if (v >= 6) {
        r = v;
    } else {
        r = 5;
    }
    S16(obj, 0x7E) = r;
}
#undef S16
#undef U16
#undef S8

void func_800FA1F0_ovl28(u8* a0) {
    u8* g;
    u8* p;

    animate_object(a0);
    func_8002D9EC(a0, 0x30, 0x30);
    g = g_playthrough_state.u;
    if (((s8*)g)[0x2A] == 1) {
        g[0x2A] = 2;
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x24;
            p[2] = 7;
            *(u8**)(p + 0x7C) = a0;
        }
    }
    p = g_playthrough_state.u;
    if (((s8*)p)[0x2A] == 2) {
        p[0x2A] = 0;
        a0[5] = 3;
    }
}

void func_800FA294_ovl28(u8* obj) {
    animate_object(obj);
    func_8002D9EC(obj, 0x48, 0x48);
    if (D_800D50DE == 0x1F) {
        start_player_event(0x48, g_Player.facing);
        set_animation(obj, 9);
        obj[5] = 4;
    }
}

void func_800FA2FC_ovl28(u8* obj) {
    animate_object(obj);
    func_8002D9EC(obj, 0x30, 0x30);
    if (((s8*)obj)[0x45] == 1 && D_800D50DE == 0) {
        if (((s8*)obj)[2] == 0) {
            open_message_box(0x45, 0xFF, 0);
        } else {
            open_message_box(0x47, 0xFF, 0);
        }
        obj[5] = 5;
    }
}

void func_800FA38C_ovl28(u8* obj) {
    u8* p;
    u8* q;

    animate_object(obj);
    func_8002D9EC(obj, 0x30, 0x30);
    if (D_80091C44 == 0) {
        p = g_playthrough_state.u;
        q = background_objects.u;
        p[0xF] = 0x10;
        p[0x24] = 0;
        *(s32*)(p + 0x20) = 0;
        *(u16*)(q + 0x2A) = *(u16*)(q + 0xE);
    }
}

void func_800FA3F8_ovl28(ShotObj* obj) {
    u8* p = obj->ext.shot_24.unk7C;

    obj->unk40 = *(u16*)(p + 0x40);
    obj->unk42 = *(u16*)(p + 0x42) & 0x7FFF;
    *(s32*)&obj->unk30 = *(s32*)(p + 0x30);
    obj->unk3C = *(s32*)(p + 0x3C);
    obj->unk14 = 0;
    obj->unk16 = 7;
    obj->unk67 = 0;
    obj->base.on_screen = 0;
    *(s32*)&obj->unk68 = 0;
    *(s32*)&obj->unk50 = 0;
    obj->unk54.w = 0;
    *(s32*)&obj->unk58 = 0;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk5C = 0;
    obj->unk60 = 0;
    set_animation(obj, 10);
    obj->base.unk5 = 0;
    obj->base.unk4++;
}

void func_800FA4A4_ovl28(ShotObj* obj) {
    u8* p;
    u8 st;
    s8 v;
    s32 t;

    p = obj->ext.shot_24.unk7C;
    t = p[0x15];
    obj->unk15 = t;
    t = *(u16*)(p + 0xA);
    *(volatile u16*)&obj->base.x_pos.bytes[2] =
        t; // !FAKE: volatile pins the reload below this store
    p = *(
        u8* volatile*)((u8*)obj +
                       0x7C); // !FAKE: volatile forces the target's parent reload
    obj->base.y_pos.u.hi = *(u16*)(p + 0xE);
    st = p[0x47];
    switch (*(s8*)&obj->base.unk5) {
    case 0:
        if ((u32)(st - 7) < 4) {
            set_animation(obj, 0xB);
            obj->base.unk5++;
        }
        break;
    case 1:
        if ((u32)(st - 7) >= 4) {
            set_animation(obj, 0xA);
            obj->base.unk5--;
        }
        break;
    }
    v = *(s8*)(((u8*)obj->ext.shot_24.unk7C) + 4);
    if (v == 2) {
        obj->base.unk4 = v;
    }
    func_8002D9EC(obj, 0x30, 0x30);
    animate_object(obj);
    apply_object_motion(obj);
}

#define D_800EEBA0_ovl00 func_800FA598_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800FA5B8_ovl28(ShotObj* self) {
    void* parent;
    void* owner;
    s32 t;
    s32 e;
    s32 c;
    u8 dir;

    parent = self->ext.shot_24.unk7C;
    self->unk40 = M2C_FIELD(parent, u16*, 0x40);
    self->unk42 = M2C_FIELD(parent, u16*, 0x42) & 0x7FFF;
    (*(s32*)&self->unk30) = M2C_FIELD(parent, s32*, 0x30);
    t = M2C_FIELD(parent, s32*, 0x3C);
    self->unk16 = 1;
    self->unk14 = 0;
    self->unk3C = t;
    dir = M2C_FIELD(parent, u8*, 0x15);
    self->unk67 = 0;
    self->base.on_screen = 0;
    (*(s32*)&self->unk68) = 0;
    (*(s32*)&self->unk50) = 0;
    self->unk54.w = 0;
    self->unk58 = D_80074E40;
    self->unk15 = dir;
    if (dir == 0) {
        self->base.x_pos.u.hi = M2C_FIELD(parent, u16*, 0xA) - 0x1E;
    } else {
        self->base.x_pos.u.hi = M2C_FIELD(parent, u16*, 0xA) + 0x1E;
    }
    owner = self->ext.shot_24.unk7C;
    c = self->base.unk4 + 1;
    e = M2C_FIELD(owner, u16*, 0xE);
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk5C = 1;
    self->unk60 = 8;
    self->ext.shot_24.unk8C = 0;
    self->base.unk4 = c;
    self->base.unk5 = 0;
    self->base.y_pos.u.hi = e - 0xA;
}
#undef M2C_FIELD

#define D_800EEBA0_ovl00 func_800FA690_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FA6B0_ovl28(ShotObj* obj) {
    u8* p;
    u8 f;
    u16 e;

    p = obj->ext.shot_24.unk7C;
    obj->unk40 = *(u16*)(p + 0x40);
    obj->unk42 = *(u16*)(p + 0x42) & 0x7FFF;
    *(s32*)&obj->unk30 = *(s32*)(p + 0x30);
    obj->unk3C = *(s32*)(p + 0x3C);
    obj->unk14 = 0;
    obj->unk16 = 1;
    f = p[0x15];
    obj->unk67 = 0;
    obj->base.on_screen = 0;
    *(s32*)&obj->unk68 = 0;
    *(s32*)&obj->unk50 = 0;
    obj->unk54.w = 0;
    *(s32*)&obj->unk58 = 0;
    obj->unk15 = f;
    if (f == 0) {
        obj->base.x_pos.i.hi = *(s16*)(p + 0xA) - 0x1E;
    } else {
        obj->base.x_pos.i.hi = *(s16*)(p + 0xA) + 0x1E;
    }
    e = *(u16*)(((u8*)obj->ext.shot_24.unk7C) + 0xE);
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->base.y_pos.i.hi = e - 0xA;
    set_animation(obj, 0xD);
    obj->unk5C = 0;
    obj->unk60 = 0;
    obj->base.unk5 = 0;
    obj->base.unk4++;
}

void func_800FA798_ovl28(ShotObj* obj) {
    if (obj->unk46 == 0) {
        obj->base.unk4 = 2;
    }
    if ((s8)obj->ext.shot_24.unk7C->base.unk4 == 2) {
        obj->base.unk4 = 2;
    }
    func_8002D9EC(obj, 0x30, 0x20);
    animate_object(obj);
    move_object(obj);
}

#define D_800EEBA0_ovl00 func_800FA808_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800FA828_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FA848_ovl28(ShotObj* obj) {
    s8 v;

    damage_player(obj);
    func_80031DD0(obj);
    switch ((s8)obj->base.unk5) {
    case 0:
        if (++obj->ext.shot_24.unk8C == 10) {
            obj->unk16 = 1;
            obj->base.unk5++;
        }
        break;
    case 1:
        if (++obj->ext.shot_24.unk8C == 100) {
            obj->base.unk4 = 2;
        }
        break;
    }
    v = (((u8*)obj->ext.shot_24.unk7C))[4];
    if (v == 2) {
        obj->base.unk4 = v;
    }
    func_8002D9EC(obj, 0x20, 0x20);
    animate_object(obj);
    move_object(obj);
}

#define D_800EEBA0_ovl00 func_800FA914_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800FA934_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FA954_ovl28(ShotObj* obj) {
    u8* parent = obj->ext.shot_24.unk7C;

    obj->unk40 = *(u16*)(parent + 0x40);
    obj->unk42 = *(u16*)(parent + 0x42) & 0x7FFF;
    *(s32*)&obj->unk30 = *(s32*)(parent + 0x30);
    obj->unk3C = *(s32*)(parent + 0x3C);
    obj->unk14 = 0;
    obj->unk16 = 1;
    obj->unk15 = parent[0x15];
    obj->unk67 = 0;
    obj->base.on_screen = 0;
    *(s32*)&obj->unk68 = 0;
    *(s32*)&obj->unk50 = 0;
    obj->unk54.w = 0;
    *(s32*)&obj->unk58 = 0;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    set_animation(obj, 0x11);
    obj->unk5C = 0;
    obj->unk60 = 0;
    play_sound(2, 0x8D, obj);
    obj->base.unk4++;
    obj->base.unk5 = 0;
}

void func_800FAA18_ovl28(ShotObj* obj) {
    if (obj->unk46 == 0) {
        obj->base.unk4 = 2;
    }
    if ((s8)obj->ext.shot_24.unk7C->base.unk4 == 2) {
        obj->base.unk4 = 2;
    }
    func_8002D9EC(obj, 0x20, 0x20);
    animate_object(obj);
    move_object(obj);
}

#define D_800EEBA0_ovl00 func_800FAA88_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800FAAA8_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FAAC8_ovl28(ShotObj* a0) {
    u8* p = a0->ext.shot_24.unk7C;

    a0->unk40 = *(u16*)(p + 0x40);
    a0->unk42 = *(u16*)(p + 0x42) & 0x7FFF;
    *(s32*)&a0->unk30 = *(s32*)(p + 0x30);
    a0->unk3C = *(s32*)(p + 0x3C);
    a0->unk14 = 0;
    a0->unk16 = 1;
    a0->unk67 = 0;
    a0->base.on_screen = 0;
    *(s32*)&a0->unk68 = 0;
    *(s32*)&a0->unk50 = 0;
    a0->unk54.w = 0;
    *(s32*)&a0->unk58 = 0;
    a0->unk20 = 0;
    a0->unk24 = 0;
    a0->unk28 = 0;
    a0->unk2C = 0;
    a0->unk5C = 0;
    a0->unk60 = 0;
    a0->base.unk5 = 0;
    a0->base.unk4++;
}

void func_800FAB50_ovl28(ShotObj* o) {
    u8* p;
    u8* q;
    s8 t;
    s32 st;

    p = o->ext.shot_24.unk7C;
    o->unk15 = p[0x15];
    if (o->unk15 == 0) {
        o->base.x_pos.u.hi = *(u16*)(p + 0xA) + 0x1E;
    } else {
        o->base.x_pos.u.hi = *(u16*)(p + 0xA) - 0x1E;
    }
    q = o->ext.shot_24.unk7C;
    o->base.y_pos.u.hi = *(u16*)(q + 0xE) + 8;
    st = (s8)o->base.unk5;
    switch (st) {
    case 0:
        if ((s8)q[0x45] == 9) {
            set_animation(o, 0x13);
            o->base.unk5++;
        }
        break;
    case 1:
        if (__builtin_abs(*(s32*)(q + 0x20)) != 0x42000 || o->unk46 == 0) {
            o->base.unk5--;
        }
        func_8002D9EC(o, 0x20, 0x20);
        animate_object(o);
        move_object(o);
        break;
    }
    t = (((u8*)o->ext.shot_24.unk7C))[4];
    if (t == 2) {
        o->base.unk4 = t;
    }
}

#define D_800EEBA0_ovl00 func_800FAC70_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 rsin(s32);

void func_800FAC90_ovl28(ShotObj* obj) {
    u8* p;

    if (obj->ext.shot_24.unk94 >= 4) {
        damage_player(obj);
    }
    if (obj->base.unk2 == 9) {
        obj->base.y_pos.i.hi =
            obj->ext.shot_24.unk90 +
            (rsin((obj->base.x_pos.i.hi - obj->ext.shot_24.unk8C) * 16) >> 6);
    } else {
        obj->base.y_pos.i.hi =
            obj->ext.shot_24.unk90 -
            (rsin((obj->base.x_pos.i.hi - obj->ext.shot_24.unk8C) * 16) >> 6);
    }
    func_8002D9EC(obj, 0x20, 0x80);
    if (*(s8*)&obj->base.on_screen == 0) {
        if (obj->base.unk2 == 9) {
            p = obj->ext.shot_24.unk7C;
            *(u16*)(p + 0x7E) |= 2;
        }
        obj->base.unk4 = 2;
    }
    animate_object(obj);
    if (++obj->ext.shot_24.unk94 >= 7) {
        move_object(obj);
    }
}

#define D_800EEBA0_ovl00 func_800FADA8_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FADC8_ovl28(ShotObj* obj) {
    u8* p;
    u8 f;
    u16 e;

    p = obj->ext.shot_24.unk7C;
    obj->unk40 = *(u16*)(p + 0x40);
    obj->unk42 = *(u16*)(p + 0x42) & 0x7FFF;
    *(s32*)&obj->unk30 = *(s32*)(p + 0x30);
    obj->unk3C = *(s32*)(p + 0x3C);
    obj->unk14 = 0;
    obj->unk16 = 6;
    f = p[0x15];
    obj->unk67 = 0;
    obj->base.on_screen = 0;
    *(s32*)&obj->unk68 = 0;
    *(s32*)&obj->unk50 = 0;
    obj->unk54.w = 0;
    *(s32*)&obj->unk58 = 0;
    obj->unk15 = f;
    if (f == 0) {
        obj->base.x_pos.i.hi = *(s16*)(p + 0xA) - 0xD;
    } else {
        obj->base.x_pos.i.hi = *(s16*)(p + 0xA) + 0xD;
    }
    e = *(u16*)(((u8*)obj->ext.shot_24.unk7C) + 0xE);
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk5C = 0;
    obj->unk60 = 0;
    obj->ext.shot_24.unk8C = 0;
    obj->base.y_pos.i.hi = e - 0x32;
    set_animation(obj, 0x15);
    obj->base.unk5 = 0;
    obj->base.unk4++;
}

void func_800FAEB4_ovl28(ShotObj* obj) {
    if (++obj->ext.shot_24.unk8C == 0x12) {
        obj->base.unk4 = 2;
    }
    func_8002D9EC(obj, 0x20, 0x20);
    animate_object(obj);
    move_object(obj);
}

#define D_800EEBA0_ovl00 func_800FAF10_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
