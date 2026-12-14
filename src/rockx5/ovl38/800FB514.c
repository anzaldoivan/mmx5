#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl38.h"

#define D_800FA214_ovl00 D_800FD8CC_ovl38

#define func_800EEB64_ovl00 func_800FB514_ovl38
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_800FB550_ovl38(u8* obj) {
    start_player_event(0x14, g_Player.facing);
    obj[5]++;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    set_animation(obj, 0x13);
    *(s16*)(obj + 0x7C) = 0x7F;
    *(s16*)(obj + 0x7E) = 0x19;
    obj[0x61] = 0x19;
    func_8002D9EC(obj, 0x60, 0x60);
}

extern u8* alloc_class3_slot(void);

#define S16(p, o) (*(s16*)((p) + (o)))
#define U16(p, o) (*(u16*)((p) + (o)))
#define S8(p, o) (*(signed char*)((p) + (o)))

void func_800FB5C8_ovl38(u8* obj) {
    EffectObj* child;
    s16 r;
    s32 v;

    if (--S16(obj, 0x7C) == 0) {
        obj[5]++;
        child = alloc_class3_slot();
        if (child != 0) {
            child->base.active = 1;
            child->base.id = 0x1A;
            U16(((u8*)child), 0xA) = U16(obj, 0xA);
            U16(((u8*)child), 0xE) = U16(obj, 0xE);
            *(u8**)(D_1F80004C.bytes + 0x80) = child;
        }
    }
    func_8002D9EC(obj, 0x60, 0x60);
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

#define S16(p, o) (*(s16*)((p) + (o)))
#define U16(p, o) (*(u16*)((p) + (o)))
#define S8(p, o) (*(signed char*)((p) + (o)))

void func_800FB6D0_ovl38(u8* obj) {
    u8* child;
    u8* g;

    obj[3] = 0;
    child = *(u8**)(D_1F80004C.bytes + 0x80);
    if (S8(child, 0) != 0) {
        if (S8(child, 7) == 0) {
            if (--S16(obj, 0x7E) == -1) {
                S16(obj, 0x7E) = 5;
                U16(obj, 0x42) ^= 0x8000;
            }
            func_8002D9EC(obj, 0x60, 0x60);
        }
    } else {
        g = g_playthrough_state.u;
        g[0x24] = 0;
        *(s32*)(g + 0x20) = 0;
        g_Player.no_damage = 0;
        obj[5]++;
    }
}
#undef S16
#undef U16
#undef S8

#define D_800EEBA0_ovl00 func_800FB788_ovl38
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800FB7A8_ovl38
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl38.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FB7C8_ovl38(u8* a0) {
    if (((s8*)*(u8**)(D_1F80004C.bytes + 0x80))[4] == 2) {
        a0[3] = 0;
        a0[4]++;
    } else {
        D_800FD978_ovl38[(s8)a0[5]](a0);
        if ((s8)a0[2] == 4 && ((s8*)a0)[3] != 0) {
            damage_player(a0);
        }
    }
}

void func_800FB864_ovl38(u8* p) {
    p[0x47] = (*(u8**)(D_1F80004C.bytes + 0x80))[0x47];
    if (--*(s16*)(p + 0x7C) == 0) {
        *(s16*)(p + 0x7C) = 4;
        *(s32*)(p + 0x50) = 0;
        p[5]++;
    }
    if ((u8)(p[0x47] - 2) >= 2) {
        p[3] = 0;
        p[4]++;
    }
}

void func_800FB8D8_ovl38(u8* a0) {
    a0[0x47] = (*(u8**)(D_1F80004C.bytes + 0x80))[0x47];
    if (*(u16*)(a0 + 0x7C) & 1) {
        a0[3] = 1;
    } else {
        a0[3] = 0;
    }
    if (--*(s16*)(a0 + 0x7C) == 0 || (u8)(a0[0x47] - 2) >= 2) {
        a0[3] = 0;
        a0[4]++;
    }
}

#define D_800EEBA0_ovl00 func_800FB958_ovl38
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
