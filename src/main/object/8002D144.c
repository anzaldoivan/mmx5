#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

EffectObj* alloc_class3_slot(void) {
    EffectObj* p;
    u8* b;
    s32 i;

    for (p = g_class3_slots.effect; p < &g_class3_slots.effect[96]; p++) {
        if ((s8)p->base.active == 0) {
            b = (u8*)p;
            for (i = sizeof(EffectObj) - 1; i != -1; i--) {
                *b++ = 0;
            }
            return p;
        }
    }
    return 0;
}

#define D_80098120 g_projectiles

#define func_8002D078 func_8002D1A4
#include "shared/main/func_8002D078.c"
#undef func_8002D078
#undef D_80098120

Class5Obj* func_8002D210(void) {
    Class5Obj* p;
    u8* q;
    s32 i;

    for (p = g_class4_slots.class5; p < g_class4_slots.class5 + 64; p++) {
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
    return 0;
}

Class4Obj* func_8002D27C(void) {
    Class4Obj* p;
    u8* b;
    s32 i;

    for (p = D_800D1F40.class4; p < &D_800D1F40.class4[128]; p++) {
        if ((s8)p->base.active == 0) {
            b = (u8*)p;
            for (i = sizeof(Class4Obj) - 1; i != -1; i--) {
                *b++ = 0;
            }
            return p;
        }
    }
    return 0;
}

Class4Obj* func_8002D2DC(void) {
    Class4Obj* p;
    u8* b;
    s32 i;

    for (p = D_800994A0.class4; p < &D_800994A0.class4[32]; p++) {
        if ((s8)p->base.active == 0) {
            b = (u8*)p;
            for (i = sizeof(Class4Obj) - 1; i != -1; i--) {
                *b++ = 0;
            }
            return p;
        }
    }
    return 0;
}

#include "shared/object/func_8002D33C.c"

VisualObj* func_8002D43C(VisualObj* p, s32 backward) {
    u8* q;
    s32 i;

    if (backward == 0) {
        if (p == 0) {
            p = D_80094398.visual;
        } else {
            p++;
        }
        for (; p < g_projectiles.visual; p++) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(VisualObj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                return p;
            }
        }
    } else {
        if (p == 0) {
            p = D_80096D28;
        } else {
            if (p == D_80094398.visual) {
                return 0;
            }
            p--;
        }
        for (; p >= D_80094398.visual; p--) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(VisualObj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                return p;
            }
        }
    }
    return 0;
}
