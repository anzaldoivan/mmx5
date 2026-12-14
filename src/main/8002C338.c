#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"

extern void memcpy(void* dst, void* src, s32 n);

void load_palette(s32 idx, void* src, s32 count) {
    s32 off = idx << 5;
    s32 size = count << 5;

    memcpy(D_1F800028 + off, src, size);
    if (g_Player.dark_hold_state) {
        // !FAKE: register pin keeps the base in v0
        register u8* base asm("$2") = D_8009A790.u;
        memcpy(base + off, src, size);
        D_800C9310.b = 2;
    } else {
        D_800C9310.b |= 1;
    }
}

void func_8002C3CC(u16* dst, u16* src, s32 n, s32 lvl, s32 max) {
    u32 r, g, b;
    u32 c;

    if (lvl >= max) {
        lvl = max;
    }
    if (lvl == max) {
        if (n > 0) {
            do {
                *dst++ = 0;
            } while (--n != 0);
        }
        return;
    }
    if (n <= 0) {
        return;
    }
    do {
        c = *src++;
        r = (c & 0x1F) << 8;
        g = (c & 0x3E0) << 8;
        b = (c & 0x7C00) << 8;
        r = (r - (r * lvl) / max) >> 8;
        g = (g - (g * lvl) / max) >> 8;
        b = (b - (b * lvl) / max) >> 8;
        if (g < 0x20) {
            g = 0;
        }
        if (b < 0x400) {
            b = 0;
        }
        r &= 0x1F;
        g &= 0x3E0;
        b &= 0x7C00;
        *dst++ = r | g | b | (c & 0x8000);
    } while (--n != 0);
}

void func_8002C50C(void) {
    u8* p;
    s32 n;
    u32 i;
    u8 z = 0;
    u8 z0 = 0;
    u8 z1;
    u8 z2;
    u8* p0;
    s32 n0;
    u8* q;
    s32 m;
    u32 j;
    u32 k;

    p0 = (u8*)&g_Player; // !FAKE: byte-wise clear of the whole 0x158 object
    n0 = 0x158;
    while (n0--) {
        *p0++ = z0;
    }
    for (i = 0; i < 3; i++) {
        p = D_8009A2F8.u + i * 0x60;
        n = 0x60;
        while (n--) {
            *p++ = z;
        }
    }
    for (i = 0; i < 3; i++) {
        p = D_800942A8.r[i];
        n = 0x50;
        while (n--) {
            *p++ = z;
        }
    }
    p = D_80093E10;
    n = 0x50;
    while (n--) {
        *p++ = z;
    }
    z1 = 0;
    for (j = 0; j < 32; j++) {
        q = (u8*)&D_80098120.weapon[j];
        m = 0x9C;
        while (m--) {
            *q++ = z1;
        }
    }
    z2 = 0;
    for (k = 0; k < 48; k++) {
        p = D_80092090 + k * 0x9C;
        n = 0x9C;
        while (n--) {
            *p++ = z2;
        }
    }
    for (k = 0; k < 32; k++) {
        q = g_projectiles.r[k];
        m = 0x9C;
        while (m--) {
            *q++ = z2;
        }
    }
    for (i = 0; i < 96; i++) {
        p = D_80094398.u + i * 0x70;
        n = 0x70;
        while (n--) {
            *p++ = z;
        }
    }
    for (i = 0; i < 96; i++) {
        p = g_class3_slots.u + i * 0x30;
        n = 0x30;
        while (n--) {
            *p++ = z;
        }
    }
    for (i = 0; i < 64; i++) {
        p = g_class4_slots.u + i * 0xA4;
        n = 0xA4;
        while (n--) {
            *p++ = z;
        }
    }
    for (i = 0; i < 128; i++) {
        p = D_800D1F40.u + i * 0x60;
        n = 0x60;
        while (n--) {
            *p++ = z;
        }
    }
    for (i = 0; i < 32; i++) {
        p = D_800994A0.u + i * 0x60;
        n = 0x60;
        while (n--) {
            *p++ = z;
        }
    }
    for (i = 0; i < 4; i++) {
        p = g_class7_slots.u + i * 0x30;
        n = 0x30;
        while (n--) {
            *p++ = z;
        }
    }
    for (i = 0; i < 64; i++) {
        p = D_8009F9A0.r[i];
        n = 0x60;
        while (n--) {
            *p++ = z;
        }
    }
    p = D_800D1DC0.u;
    n = 0xB0;
    while (n--) {
        *p++ = z;
    }
    p = D_800D1DC0.u + 0xB0;
    n = 0xB0;
    while (n--) {
        *p++ = z;
    }
    p = D_800D4F40.u;
    n = 0x3C;
    while (n--) {
        *p++ = z;
    }
    D_80093E68 = 0;
    D_8009A42E = 0;
    D_800D50DE = 0;
    D_80093E66 = 0;
    D_8009A42C = 0;
    D_800D50DC = 0;
    for (i = 0; i < 16; i++) {
        D_80093DD0[i] = 0;
    }
    p = D_80091C38;
    n = 0x14;
    while (n--) {
        *p++ = z;
    }
}

MainObj* func_8002C938(void) {
    MainObj* p;
    u8* q;
    s32 k;
    s32 i;
    s32 idx;
    s32 j;
    u32 mask;

    for (p = D_80092090; p < (MainObj*)D_80092090 + 48; p++) {
        if ((s8)p->base.active == 0) {
            q = (u8*)p;
            for (k = sizeof(MainObj) - 1; k != -1; k--) {
                *q++ = 0;
            }
            p->attack_box = 0;
            p->hurt_box = 0;
            p->terrain_box = 0;
            idx = ((u8*)p - (u8*)D_80092090) / sizeof(MainObj);
            j = idx / 32;
            mask = ~(1 << (idx & 0x1F));
            for (i = 0; i < 64; i++) {
                g_class4_slots.class5[i].ext.class5_main_3.unk98[j] &= mask;
            }
            return p;
        }
    }
    return 0;
}

static inline void func_8002CA10_clr(MainObj* p) {
    s32 idx = ((u32)p - (u32)D_80092090) / sizeof(MainObj);
    s32 w = idx / 32;
    u32 mask = ~(1 << (idx & 31));
    s32 i;

    for (i = 0; i < 64; i++) {
        g_class4_slots.class5[i].ext.class5_main_3.unk98[w] &= mask;
    }
}

MainObj* func_8002CA10(MainObj* p, s32 backward) {
    u8* q;
    s32 i;

    if (backward == 0) {
        if (p == 0) {
            p = D_80092090;
        } else {
            p++;
        }
        for (; p < (MainObj*)D_80092090 + 48; p++) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(MainObj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                p->attack_box = 0;
                p->hurt_box = 0;
                p->terrain_box = 0;
                func_8002CA10_clr(p);
                return p;
            }
        }
    } else {
        if (p == 0) {
            p = D_80093D34;
        } else {
            if (p == D_80092090) {
                return 0;
            }
            p--;
        }
        for (; p >= D_80092090; p--) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(MainObj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                p->attack_box = 0;
                p->hurt_box = 0;
                p->terrain_box = 0;
                func_8002CA10_clr(p);
                return p;
            }
        }
    }
    return 0;
}

WeaponObj* func_8002CC08(WeaponObj* p, s32 backward) {
    u8* q;
    s32 i;

    if (backward == 0) {
        if (p == 0) {
            p = D_80098120.weapon;
        } else {
            p++;
        }
        for (; p < D_800994A0.weapon; p++) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(WeaponObj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                p->unk50 = 0;
                p->unk54.w = 0;
                p->unk68 = 0;
                return p;
            }
        }
    } else {
        if (p == 0) {
            p = D_80099404;
        } else {
            if (p == D_80098120.weapon) {
                return 0;
            }
            p--;
        }
        for (; p >= D_80098120.weapon; p--) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(WeaponObj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                p->unk50 = 0;
                p->unk54.w = 0;
                p->unk68 = 0;
                return p;
            }
        }
    }
    return 0;
}

Class5Obj* func_8002CD14(Class5Obj* p, s32 backward) {
    u8* q;
    s32 i;

    if (backward == 0) {
        if (p == 0) {
            p = g_class4_slots.class5;
        } else {
            p++;
        }
        for (; p < D_800C9310.class5; p++) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(Class5Obj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                p->unk50 = 0;
                p->unk54.p = 0;
                p->unk68 = 0;
                return p;
            }
        }
    } else {
        if (p == 0) {
            p = D_800C926C;
        } else {
            if (p == g_class4_slots.class5) {
                return 0;
            }
            p--;
        }
        for (; p >= g_class4_slots.class5; p--) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(Class5Obj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                p->unk50 = 0;
                p->unk54.p = 0;
                p->unk68 = 0;
                return p;
            }
        }
    }
    return 0;
}

void func_8002CE20(s8 id, s8 arg1) {
    EffectSlot30* p;
    s8 i;

    if (id >= 0) {
        for (i = 0; i < 0x20; i++) {
            p = &g_class3_slots.eff[i];
            if (p->active != 0 && p->id == id && p->unk2 == arg1) {
                p->active = 0;
                p->id = 0;
                p->unk2 = 0;
                p->pad3[0] = 0;
                p->pad3[1] = 0;
                p->pad3[2] = 0;
                p->pad3[3] = 0;
                p->pad3[4] = 0;
            }
        }
    } else {
        id &= 0x7F;
        for (i = 0; i < 0x20; i++) {
            p = &g_class3_slots.eff[i];
            if (p->active != 0 && p->id == id) {
                p->active = 0;
                p->id = 0;
                p->unk2 = 0;
                p->pad3[0] = 0;
                p->pad3[1] = 0;
                p->pad3[2] = 0;
                p->pad3[3] = 0;
                p->pad3[4] = 0;
            }
        }
    }
}

void func_8002CF20(void) {
    u8* p;
    s32 n;
    u8 z;

    z = 0;
    p = g_playthrough_state.u;
    n = 0x1BB;
    do {
        *p++ = z;
    } while (n--);
}

void func_8002CF4C(u8* p) {
    s32 n;
    u8 z;

    z = 0;
    n = 0x157;
    do {
        *p++ = z;
    } while (n--);
}

void reset_main_and_shots(void) {
    u8* p;
    s32 n;
    u32 i;
    u8 z = 0;

    for (i = 0; i < 48; i++) {
        p = D_80092090 + i * 0x9C;
        n = 0x9C;
        while (n--) {
            *p++ = z;
        }
    }
    for (i = 0; i < 32; i++) {
        p = g_projectiles.r[i];
        n = 0x9C;
        while (n--) {
            *p++ = z;
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002C2B8.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/objects.c:func_8002AB20, AGPL-3.0; proven shared with X6 by exact signature 7632243f87cd (see THIRD_PARTY.md). */

void func_8002D004() {
    s8 fill = 0;
    u32 i;
    for (i = 0; i < 3; i++) {
        s8* a0 = (u8*)&background_objects.bg[i];
        s32 v1 = sizeof(X4_BackgroundObj) - 1;
        do {
            *a0++ = fill;
        } while (v1-- != 0);
        background_objects.bg[i].pad0[2] = i;
    }
}

#include "shared/main/func_8002D078.c"
