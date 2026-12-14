#include "types.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void func_8003B1A8(u8* a0);
extern void func_8003A418(u8* a0);

s32 player_check_script(u8* a0) {
    if (D_800D1C0F != 0) {
        func_8003B1A8(a0);
        return 1;
    }
    if (*(s8*)(a0 + 0xD0) > 0) {
        func_8003A418(a0);
        return 1;
    }
    return 0;
}

extern void set_stand_animation_by_hp(u8* obj);

void func_80039F1C(u8* obj) {
    s16 d;
    s32 go;
    u16 t;

    go = 0;
    d = (*(u16*)(obj + 0xA) - 0x40) -
        (u16)background_objects.bg[*(s8*)(obj + 0x14)].x_pos.i.hi;
    if (d != 0) {
        if (d > 0) {
            obj[0x15] = 0;
            go = d < 3;
        } else {
            obj[0x15] = 0x40;
            if (d >= -2) {
                goto one; // !FAKE: goto kept for the matching branch layout
            }
        }
    } else {
    one: // !FAKE: goto kept for the matching branch layout
        go = 1;
    }
    if (go != 0) {
        set_stand_animation_by_hp(obj);
        t = background_objects.bg[*(s8*)(obj + 0x14)].x_pos.i.hi;
        *(s8*)(obj + 0xD0) = -1;
        obj[0x15] = 0x40;
        obj[5] = 0x14;
        *(u16*)(obj + 0xA) = t + 0x40;
    }
}

void func_8003A008(PlayerObj* p) {
    s32 hit;

    hit = 0;
    if (p->facing != 0) {
        hit = p->unk89 & 1;
        if (p->unk20 <= 0) {
            hit = 1;
        }
    } else {
        if (p->unk89 & 2) {
            hit = 1;
        }
        if (p->unk20 >= 0) {
            hit = 1;
        }
    }
    if (hit) {
        p->unk20 = 0;
        p->unk28 = 0;
        (*(u8*)&p->action_step)++;
    }
}

extern u8 func_800306E0(u8*);
extern void func_8003A94C(u8* obj);
extern void func_8003A874(u8*);

s32 func_8003A084(u8* obj) {
    u8 t;

    if (*(s8*)(obj + 0xD0) > 0) {
        func_8003A94C(obj);
        return 1;
    }
    t = func_800306E0(obj) - 0x25;
    if (t >= 0xB) {
        obj[0xF6] = 4;
        func_8003A94C(obj);
        return 1;
    }
    if (*(u16*)(obj + 0x80) & 0x80) {
        if (*(u16*)(obj + 0x7C) & 8) {
            func_8003A94C(obj);
        } else {
            func_8003A874(obj);
        }
        obj[0xF6] = 4;
        return 1;
    }
    return 0;
}

s32 func_8003A134(u8* p, u8 c) {
    s32 r;

    switch (c) {
    case 0x2D:
        r = 0;
        break;
    case 0x25 ... 0x28:
        if (p[0x15] == 0) {
            r = 2;
        } else {
            r = 1;
        }
        break;
    default:
        if (p[0x15] == 0) {
            r = 1;
        } else {
            r = 2;
        }
        break;
    }
    return r;
}

extern void refresh_player_palette(u8* obj);

void func_8003A190(u8* p) {
    p[0xFB] = 0;
    p[0x14B] = 0;
    p[0x154] = 0;
    if (((s8*)p)[2] != 0) {
        p[0x7A] = 0;
    }
    refresh_player_palette(p);
}

extern void refresh_player_palette(u8* obj);

void func_8003A1C8(u8* p) {
    if (*(s8*)(p + 0x14B) > 0) {
        p[0x14B] = 0;
        p[0x154] = 0;
        refresh_player_palette(p);
    }
}

extern void refresh_player_palette(u8* obj);

void func_8003A1FC(u8* obj) {
    u32 lim;
    s32 t;

    if (*(s8*)(obj + 0x14B) < 0) {
#if VERSION >= VER_EU
        if (*(s8*)(obj + 2) == 0 && *(u32*)(obj + 0x14C) % 50 == 0) {
#else
        if (*(s8*)(obj + 2) == 0 && *(u32*)(obj + 0x14C) % 60 == 0) {
#endif
            t = obj[0x5C] - 2;
            obj[0x5C] = t;
            if ((t << 24) <= 0) {
                *(s8*)(obj + 0x5C) = -0x80;
            }
        }
#if VERSION >= VER_EU
        lim = 250;
#else
        lim = 300;
#endif
        *(u32*)(obj + 0x14C) += 1;
        if (*(s8*)(obj + 2) == 0) {
#if VERSION >= VER_EU
            lim = 248;
#else
            lim = 298;
#endif
        }
        if (lim < *(u32*)(obj + 0x14C)) {
            obj[0xFB] = 0;
            obj[0x14B] = 0;
            obj[0x154] = 0;
            if (*(s8*)(obj + 2) != 0) {
                obj[0x7A] = 0;
            }
            refresh_player_palette(obj);
        }
    }
}
