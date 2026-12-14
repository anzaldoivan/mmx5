#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl50.h"
#include "mmx5/object.h"

extern void start_xa_bgm(s32, s32);

void func_800FA3C0_ovl50(Actor50* a) {
    if (g_fade_dir == 0) {
        start_xa_bgm(0x1A, 0x7F);
        a->step++;
    }
}

void func_800FA408_ovl50(u8* arg0) {
    if (D_800D1F3C == 2) {
        open_message_box(0x25, 0xFF, 0);
        arg0[1]++;
    }
}

void func_800FA458_ovl50(u8* arg0) {
    Class6Obj* p;
    u8* q;

    if (D_80091C44 == 0) {
        p = alloc_class6_slot();
        D_800FBC88_ovl50 = p;
        if (p != 0) {
            p->base.active = 1;
            D_800FBC88_ovl50[1] = 10;
            D_800FBC88_ovl50[0x36] = 0x22;
            D_800FBC88_ovl50[2] = 0;
        }
        q = background_objects.u;
        *(s32*)(q + 0x5C) = 0;
        *(s32*)(q + 0x60) = 0x800000;
        q[0xA0] = 1;
        q[0x57] = 1;
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

void func_800FA4F8_ovl50(Ovl45State* s) {
    background_objects.t60.unk60 += 0x44444;
    if (++s->unk4 >= 30) {
        open_message_box(0x26, 0xFF, 0);
        background_objects.t60.unk60 = 0x1000000;
        s->unk4 = 0;
        s->unk1++;
    }
}
