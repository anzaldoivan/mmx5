#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "mmx5/ovl29.h"

#define D_8007BD4C D_800FB4DC_ovl00

#define func_800532E0 func_800F80B8_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern u8* alloc_class3_slot(void);

void func_800F80F4_ovl00(MainObj* a) {
    EffectObj* p;

    if (g_Player.action == 0x14) {
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x18;
            p->base.x_pos.i.hi = a->base.x_pos.i.hi;
            p->base.y_pos.i.hi = a->base.y_pos.i.hi;
            *(u8**)&a->ext.main_30.unk80 = p;
        }
        a->base.unk6++;
    }
}

void func_800F8170_ovl00(u8* arg0) {
    Class4Obj* p;

    if (**(s8**)(arg0 + 0x80) == 0) {
        if (g_rematch_progress != 0) {
            arg0[6] += 3;
        } else {
            p = func_8002D27C();
            if (p != 0) {
                p->base.active = 0x61;
                p->base.id = 0x3A;
                p->ext.class4_ovl00_3.unk40 = *(u16*)(arg0 + 0x40);
                p->ext.class4_ovl00_3.unk3C = *(s32*)(arg0 + 0x3C);
                p->ext.class4_ovl00_3.unk42 = *(u16*)(arg0 + 0x42) & 0x7FFF;
                arg0[6]++;
            }
        }
    }
}

void func_800F8224_ovl00(u8* a0) {
    u8* p = g_playthrough_state.u;

    if (((s8*)p)[0x28] != 0) {
        open_message_box(0, 0xFF, p[0x2E]);
        p[0x16] = 1;
        p[0x13] = 1;
        p[0x19] = 1;
        p[0x18] = 1;
        p[0x17] = 1;
        p[0x14] = 1;
        p[0x15] = 1;
        a0[6]++;
    }
}

void func_800F82A0_ovl00(u8* a0) {
    if (D_80091C44 == 0) {
        u8* p = g_playthrough_state.u;

        a0[6]++;
        p[0x16] = 0;
        p[0x13] = 0;
        p[0x19] = 0;
        p[0x18] = 0;
        p[0x17] = 0;
        p[0x14] = 0;
        p[0x15] = 0;
    }
}

extern void func_8002A600(s32, s32, s32);
extern u8* alloc_class3_slot(void);

void func_800F82E8_ovl00(u8* arg0) {
    EffectObj* p;
    u8* b;

    func_8002A600(0x10, 6, 3);
    b = D_800FB46C_ovl00.u;
    *(s16*)(b + 0xC) = 0;
    *(s16*)(b + 0x1A) = 0;
    *(s16*)(b + 0x28) = 0;
    *(s16*)(b + 0x36) = 0;
    D_800D50DC = 0;
    D_8009A42C = 0;
    D_80093E66 = 0;
    func_8002C218();
    *(s16*)(arg0 + 0x7E) = 0;
    *(s16*)(arg0 + 0x7C) = 0x10;
    *(s16*)(arg0 + 0xA) -= 0x20;
    D_800FB698_ovl00 = 0;
    arg0[6]++;
    p = alloc_class3_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 3;
        p->base.unk2 = 3;
    }
}

extern void func_800F6D58_ovl00(s32);

void func_800F839C_ovl00(u8* arg0) {
    func_800F6D58_ovl00(0);
    func_800F6D58_ovl00(1);
    func_800F6D58_ovl00(2);
    func_800F6D58_ovl00(3);
    if (--*(s16*)(arg0 + 0x7C) == 0) {
        D_800D50DC = 0;
        D_8009A42C = 0;
        D_80093E66 = 0;
        ((s32(*)())func_8002C218)();
        arg0[6]++;
    }
}

extern void func_800F6D58_ovl00(s32);

void func_800F8420_ovl00(u8* obj) {
    func_800F6D58_ovl00(0);
    func_800F6D58_ovl00(1);
    func_800F6D58_ovl00(2);
    func_800F6D58_ovl00(3);
    *(s16*)(obj + 0x7C) += 1;
    if ((s16)(*(s16*)(obj + 0x7C) % 5) == 0) {
        D_800D50DE++;
        D_8009A42E += 0x20;
        D_80093E68 += 0x400;
        if (D_800D50DE == 0x1F) {
            *(s16*)(obj + 0x7C) = 0x78;
            obj[6]++;
        }
    }
}

void func_800F84F4_ovl00(u8* obj) {
    u8* g;

    if (--*(s16*)(obj + 0x7C) == 0) {
        set_animation(obj, 0);
        g = background_objects.u;
        g[0x98] = 0;
        g[0xA6] = 0;
        obj[0x90] = 1;
        *(s32*)(obj + 0x24) = 0xFFFF0000;
        *(s32*)(obj + 0x2C) = -0x600;
        D_800FB694_ovl00 = 30000;
        obj[6]++;
    }
}

void func_800F857C_ovl00(u8* obj) {
    *(s16*)(obj + 0x7C) += 1;
    if ((s16)(*(s16*)(obj + 0x7C) % 5) == 0) {
        D_800D50DE--;
        D_8009A42E -= 0x20;
        D_80093E68 -= 0x400;
        if (D_800D50DE == 0) {
            obj[6]++;
        }
    }
    animate_object(obj);
    func_8002D9EC(obj, 0xFF, 0xFF);
}

#include "shared/ovl00/func_800F8640_ovl00.c"

void func_800F8694_ovl00(u8* obj) {
    set_animation(obj, 0);
    obj[0x8F] = 0x5A;
    obj[6]++;
}

#define D_800FA2E0_ovl29 D_800FB448_ovl00

#define func_800F4460_ovl29 func_800F86D0_ovl00
#include "shared/mains/func_800F4460_ovl29.c"
#undef func_800F4460_ovl29
#undef D_800FA2E0_ovl29

void func_800F872C_ovl00(u8* obj) {
    u32 r;
    u8 t;

    r = random_byte() & 0xF;
    obj[0x8E] = 0;
    if (g_boss_bar_size / 2 < (s8)obj[0x5C]) {
        if (r < 8) {
            obj[0x8D] = 0;
        } else {
            obj[0x8D] = 1;
        }
    } else {
        if (r < 8) {
            obj[0x8D] = 2;
        } else {
            obj[0x8D] = 3;
        }
    }
    t = D_800FB448_ovl00[obj[0x8D]][obj[0x8E]++];
    obj[0x6] = 0;
    obj[0x5] = t;
    animate_object(obj);
    func_8002D9EC(obj, 0xFF, 0xFF);
}

#include "shared/ovl00/func_800F87F8_ovl00.c"

void func_800F889C_ovl00(u8* obj) {
    set_animation(obj, 2);
    obj[6]++;
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F88E0_ovl00(MainObj* obj) {
    if (obj->unk46 == 0) {
        obj->x_accel = 0x2000;
        obj->ext.main_30.unk7C = 0;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F8934_ovl00(u8* obj) {
    PlayerObj* p = &g_Player;
    s32 y;

    if (*(s16*)(obj + 0xA) - p->x_pos.i.hi < 0x50) {
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s16*)(obj + 0x7C) = 50;
        obj[6]++;
    }
    if (*(s32*)(obj + 0x20) > 0x3FFFF) {
        *(s32*)(obj + 0x28) = 0;
    }
    y = *(s16*)(obj + 0xE) + 0x30;
    if (y < p->y_pos.i.hi) {
        *(s16*)(obj + 0xE) += 1;
    } else if (p->y_pos.i.hi < y) {
        *(s16*)(obj + 0xE) -= 1;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F89EC_ovl00(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == 0) {
        if (*(s16*)(obj + 0xA) - g_Player.x_pos.i.hi < 0) {
            set_animation(obj, 3);
            obj[6] += 3;
        } else {
            *(s16*)(obj + 0x7C) = 10;
            obj[6]++;
        }
    }
    animate_object(obj);
    apply_object_motion(obj);
}

#include "shared/ovl00/func_800F8A78_ovl00.c"

void func_800F8ADC_ovl00(MainObj* obj) {
    if (obj->unk46 == 0) {
        obj->base.unk5 =
            D_800FB448_ovl00[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E++];
        obj->base.unk6 = 0;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F8B54_ovl00(MainObj* obj) {
    if (obj->unk46 == 0) {
        set_animation(obj, 1);
        obj->ext.main_30.unk7C = 10;
        obj->ext.main_30.unk7E = 0;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

#include "shared/ovl00/func_800F8BB4_ovl00.c"

#define D_8007BD4C D_800FB534_ovl00

#define func_800532E0 func_800F8CBC_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F8CF8_ovl00(u8* obj) {
    set_animation(obj, 4);
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    *(s32*)(obj + 0x50) = 0;
    *(s32*)(obj + 0x54) = 0;
    *(s16*)(obj + 0x7C) = 15;
    obj[6]++;
    play_sound(2, 4, obj);
    func_8002D9EC(obj, 0xFF, 0xFF);
}

void func_800F8D6C_ovl00(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == -1) {
        *(s16*)(obj + 0x7C) = 0x78;
        obj[6]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0xFF, 0xFF);
}

void func_800F8DDC_ovl00(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == -1) {
        *(s16*)(obj + 0xA) = 0x127C;
        *(s16*)(obj + 0xE) = 0x11C;
        *(s16*)(obj + 0x7C) = 0xF;
        play_sound(2, 4, obj);
        obj[6]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F8E60_ovl00(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == -1) {
        set_animation(obj, 0);
        *(u8**)(obj + 0x50) = D_800FB3DC_ovl00;
        *(u8**)(obj + 0x54) = D_800FB3E8_ovl00;
        *(s16*)(obj + 0x7C) = 10;
        obj[6]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0xFF, 0xFF);
}

void func_800F8EF4_ovl00(MainObj* obj) {
    if (--obj->ext.main_30.unk7C == -1) {
        obj->base.unk5 =
            D_800FB448_ovl00[obj->ext.main_30.unk8D][obj->ext.main_30.unk8E++];
        obj->base.unk6 = 0;
    }
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0xFF, 0xFF);
}

#define D_800FB50C_ovl00 D_800FB548_ovl00

#define func_800F8640_ovl00 func_800F8F8C_ovl00
#include "shared/ovl00/func_800F8640_ovl00.c"
#undef func_800F8640_ovl00
#undef D_800FB50C_ovl00

void func_800F8FE0_ovl00(MainObj* arg0) {
    set_animation(arg0, 1);
    arg0->ext.main_1D.unk7C = 10;
    arg0->ext.main_1D.unk7E = 0;
    arg0->base.unk6++;
}

#define func_800F8BB4_ovl00 func_800F9020_ovl00
#include "shared/ovl00/func_800F8BB4_ovl00.c"
#undef func_800F8BB4_ovl00

#define D_800FB514_ovl00 D_800FB550_ovl00

#define func_800F87F8_ovl00 func_800F9128_ovl00
#include "shared/ovl00/func_800F87F8_ovl00.c"
#undef func_800F87F8_ovl00
#undef D_800FB514_ovl00

/* Adapted from mmx6 @c1c892d src/shared/rock_10/func_800F0684.c, AGPL-3.0 (THIRD_PARTY.md). */

void func_800F91CC_ovl00(u8* arg0) {
    ((void (*)(void*, s32))set_animation)(arg0, 2);
    arg0[6]++;
}

void func_800F9200_ovl00(MainObj* obj) {
    if (obj->unk46 == 0) {
        obj->ext.main_30.unk7C = 1;
        obj->ext.main_30.unk7E = 0;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F9254_ovl00(u8* obj) {
    u8* child;
    s32 t;

    t = *(u16*)(obj + 0x7C) - 1;
    *(u16*)(obj + 0x7C) = t;
    if ((t << 16) == 0) {
        if (*(s16*)(obj + 0x7E) != 0) {
            set_animation(obj, 3);
            obj[6]++;
        } else {
            child = func_8002D1A4();
            if (child != 0) {
                child[0] = 0x61;
                child[1] = 3;
                child[2] = 2;
                *(u8**)(child + 0x7C) = obj;
            }
        }
        *(s16*)(obj + 0x7C) = 3;
    }
    if (*(s16*)(obj + 0x7E) == 0) {
        if (*(s16*)(obj + 0xA) < 0x11E9) {
            *(s16*)(obj + 0x7C) = 0x78;
            *(s16*)(obj + 0x7E) = 1;
        } else {
            *(s16*)(obj + 0xA) = *(u16*)(obj + 0xA) - 1;
        }
        *(s32*)(obj + 0xC) += 0x8000;
        if (*(s16*)(obj + 0xE) >= 0x130) {
            *(s16*)(obj + 0xE) = 0x130;
        }
    }
    animate_object(obj);
    apply_object_motion(obj);
}

#include "shared/ovl00/func_800F9364_ovl00.c"

#define D_800FB514_ovl00 D_800FB560_ovl00

#define func_800F87F8_ovl00 func_800F93E8_ovl00
#include "shared/ovl00/func_800F87F8_ovl00.c"
#undef func_800F87F8_ovl00
#undef D_800FB514_ovl00

void func_800F948C_ovl00(u8* obj) {
    set_animation(obj, 2);
    play_sound(2, 0, obj);
    obj[6]++;
}

void func_800F94D0_ovl00(u8* obj) {
    if (*(s8*)(obj + 0x46) == 0) {
        *(s16*)(obj + 0x7C) = 0x46;
        obj[6]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

extern void start_pad_vibration(s32);

void func_800F9520_ovl00(u8* obj) {
    u8* p;
    s32 t;
    s16 c;

    t = *(u16*)(obj + 0x7C) - 1;
    *(u16*)(obj + 0x7C) = t;
    if ((t << 16) == 0) {
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x61;
            p[1] = 3;
            p[2] = 3;
            *(u8**)(p + 0x7C) = obj;
            start_pad_vibration(2);
            play_sound(2, 2, obj);
        }
        obj[7] = 0;
        obj[6]++;
    }
    c = *(s16*)(obj + 0x7C);
    if (c == 30) {
        *(s32*)(obj + 0x24) = 0x20000;
    } else if (c < 30 &&
               !(*(volatile u16*)(obj + 0x7C) &
                 1)) { // !FAKE: volatile keeps the lhu after the slti test
        *(s32*)(obj + 0x24) = -*(s32*)(obj + 0x24);
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F9600_ovl00(u8* obj) {
    if (*(s8*)(obj + 0x7) == 1) {
        obj[0x6]++;
    }
    if (!(--*(u16*)(obj + 0x7C) & 1)) {
        *(s32*)(obj + 0x24) = -*(s32*)(obj + 0x24);
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F967C_ovl00(u8* obj) {
    if (!(--*(s16*)(obj + 0x7C) & 1)) {
        *(s32*)(obj + 0x24) = -*(s32*)(obj + 0x24);
    }
    if (*(s8*)(obj + 7) == 3) {
        *(s16*)(obj + 0x7C) = 0x78;
        *(s16*)(obj + 0xE) = 0x11C;
        *(s32*)(obj + 0x24) = 0;
        obj[6]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

#define func_800F8A78_ovl00 func_800F9704_ovl00
#include "shared/ovl00/func_800F8A78_ovl00.c"
#undef func_800F8A78_ovl00

#define func_800F9364_ovl00 func_800F9768_ovl00
#include "shared/ovl00/func_800F9364_ovl00.c"
#undef func_800F9364_ovl00

#define D_800FB50C_ovl00 D_800FB57C_ovl00

#define func_800F8640_ovl00 func_800F97EC_ovl00
#include "shared/ovl00/func_800F8640_ovl00.c"
#undef func_800F8640_ovl00
#undef D_800FB50C_ovl00

#define D_800EEC60_ovl00 func_800F9840_ovl00
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
