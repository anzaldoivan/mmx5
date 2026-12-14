#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"

#define D_800EEBA0_ovl00 func_800572FC
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8002CE20(s32, s32);
extern void func_80017D88(void);
extern void start_pad_vibration(s32);

void func_8005731C(u8* obj) {
    Class6Obj* p;
    u16 t;

    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 4;
        p->base.x_pos.u.lo = *(u16*)(obj + 0x1C);
        p->base.x_pos.u.hi = *(u16*)(obj + 0xA);
        p->base.y_pos.u.hi = *(u16*)(obj + 0xE);
    }
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 4;
        p->base.x_pos.u.lo = (*(u16*)(obj + 0x1C) + 0x555) & 0xFFF;
        p->base.x_pos.u.hi = *(u16*)(obj + 0xA);
        p->base.y_pos.u.hi = *(u16*)(obj + 0xE);
    }
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 4;
        p->base.x_pos.u.lo = (*(u16*)(obj + 0x1C) + 0xAAA) & 0xFFF;
        p->base.x_pos.u.hi = *(u16*)(obj + 0xA);
        p->base.y_pos.u.hi = *(u16*)(obj + 0xE);
    }
    func_8002CE20(0x82, 0);
    t = *(u16*)(obj + 0x14);
    if (t != 0) {
        *(u16*)(obj + 0x14) = t - 1;
        func_8004FD24(obj);
        return;
    }
    *(u16*)(obj + 0x14) = 100;
    obj[4]++;
    D_800D50DC = 0;
    D_8009A42C = 0;
    D_80093E66 = 0;
    func_8002C218();
    func_80017D88();
    D_800D1C43 = 0;
    start_pad_vibration(10);
}

extern s32 func_8002DFB0(void);
extern void func_8004FE6C(u8* self, s32 a1, s32 a2, s32 a3, s32 a4);

void func_8005748C(u8* obj) {
    Class6Obj* p;
    Class6Obj* q;
    u32 i;
    u16 t;

    t = *(u16*)(obj + 0x14);
    if (t != 0) {
        do { // !FAKE: block fence keeps the byte in v1
            *(u16*)(obj + 0x14) = t - 1;
            obj[0x16]--;
        } while (0);
        if (((s8*)obj)[0x16] == 0) {
            obj[0x16] = 4;
            func_8004FE6C(obj, 1, 0x60, 0x60, 2);
        }
        if (!(func_8002DFB0() & 1)) {
            p = alloc_class6_slot();
            if (p != 0) {
                p->base.active = 1;
                p->base.id = 4;
                random_byte();
                p->base.x_pos.u.lo = D_80093F70 & 0xFFF;
                p->base.x_pos.u.hi = *(u16*)(obj + 0xA);
                p->base.y_pos.u.hi = *(u16*)(obj + 0xE);
            }
        }
        return;
    }
    i = 0;
    do {
        q = alloc_class6_slot();
        if (q != 0) {
            q->base.active = 1;
            q->base.id = 6;
            q->base.x_pos.u.hi = *(u16*)(obj + 0xA);
            q->base.y_pos.u.hi = *(u16*)(obj + 0xE);
            q->base.unk6 = i;
        }
        i++;
    } while (i < 0x10);
    obj[4]++;
}

#define D_8009A420_as_u32 (*(u32*)&D_8009A420)

extern void func_8004FE6C(u8* self, s32 a1, s32 a2, s32 a3, s32 a4);
extern s32 func_8002DFB0(void);

void func_800575D0(u8* arg0) {
    Class6Obj* o;
    Class6Obj* o2;
    s32 f; // !FAKE: one s32 local reused for two flag words
    s8* c;
    s8* c2;
    s8* c3;

    do { // !FAKE: block fence keeps the sh before the sb
        *(u16*)(arg0 + 0x14) += 1;
        arg0[0x16]--;
    } while (0);
    if (((s8*)arg0)[0x16] == 0) {
        arg0[0x16] = 4;
        func_8004FE6C(arg0, 1, 0x60, 0x60, 2);
    }
    if (!(func_8002DFB0() & 1)) {
        o = alloc_class6_slot();
        if (o != 0) {
            o->base.active = 1;
            o->base.id = 4;
            random_byte();
            o->base.x_pos.u.lo = D_80093F70 & 0xFFF;
            o->base.x_pos.u.hi = *(u16*)(arg0 + 0xA);
            o->base.y_pos.u.hi = *(u16*)(arg0 + 0xE);
        }
    }
    if (!(random_byte() & 3)) {
        o2 = alloc_class6_slot();
        if (o2 != 0) {
            o2->base.active = 1;
            o2->base.id = 6;
            o2->base.x_pos.u.hi = *(u16*)(arg0 + 0xA);
            o2->base.y_pos.u.hi = *(u16*)(arg0 + 0xE);
        }
    }
    if ((u16)(*(u16*)(arg0 + 0x14) % 5) == 0) {
        c = g_playthrough_state.s;
        if (c[0xC] == 0xC && c[0x31] == 2 && (f = c[0x1D]) == 0x15) {
            f = D_8009A420_as_u32 & 1;
            if (f == 0) {
                D_800D50DE += 1;
                D_8009A42E += 0x20;
                D_80093E68 += 0x400;
            }
        } else {
            D_800D50DE += 1;
            D_8009A42E += 0x20;
            D_80093E68 += 0x400;
        }
        c2 = g_playthrough_state.s;
        if (c2[0xC] == 0x12 && D_800D50DE >= 0x11) {
            c2[0x2A] = 1;
        }
        if (D_800D50DE == 0x1F) {
            arg0[4]++;
            if (((s8*)arg0)[0] & 0x80) {
                *(u16*)(arg0 + 0x14) = 0xC8;
            } else {
                *(u16*)(arg0 + 0x14) = 0x28;
            }
            arg0[7] = 1;
            c3 = g_playthrough_state.s;
            c3[0x24] = 0;
            play_sound(0, 5, 0);
            g_Player.dark_hold_state = 0;
            D_800C9310.b = 1;
            if (c3[0xC] == 0) {
                *(u16*)(arg0 + 0x14) = 0x78;
            } else if (c3[0xC] == 0xC && c3[0x31] == 2 && c3[0x1D] == 0x15) {
                *(u16*)(arg0 + 0x14) = 0xB4;
            }
        }
    }
}
