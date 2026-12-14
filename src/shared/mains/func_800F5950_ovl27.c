#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/system.h"

void func_800F5950_ovl27(MainObj* arg0) {
    if (--arg0->ext.main_1D.unk7C == 0) {
        arg0->ext.main_1D.unk7C = 0x28;
        if (--arg0->ext.main_1D.unk7E != -1) {
            func_800F5B44_ovl27(arg0, 1);
            play_sound(2, 0x5D, arg0);
        } else {
            arg0->base.unk5 = 2;
            arg0->base.unk6 = 0;
        }
    }
}

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800F59D8_ovl27(X4_Obj* arg0) {
    s16 off;
    s16 x;
    s32 t;
    u8 v;

    D_1F80004C.bytes[0x86]++;
    off = arg0->y_pos.u.hi - (g_Player.y_pos.u.hi - 0x19);
    if (arg0->unk15 == 0) {
        t = off - 0x2C;
        x = arg0->x_pos.i.hi + t;
    } else {
        t = off - 0x2C;
        x = arg0->x_pos.i.hi - t;
    }
    if (ABS(g_Player.x_pos.i.hi - x) < 0x21) {
        v = 5;
    } else {
        v = 4;
    }
    arg0->unk5 = v;
    arg0->unk6 = 0;
}

void func_800F5A88_ovl27(X4_Obj* arg0) {
    if (g_Player.unk156 != 0) {
        D_1F80004C.bytes[0x87] = 1;
    }
}

extern s32 rsin(s32);

// advance the scratchpad state's phase by a random step, set y from its sine
void func_800F5AB4_ovl27(u8* e) {
    s32 t;
    s32 r;

    t = rsin(D_1F80004C.scr5308->unk84) << 7;
    r = (random_byte() & 0x1F) + 0x10;
    D_1F80004C.scr5308->unk84 += r;
    D_1F80004C.scr5308->unk84 &= 0xFFF;
    *(s32*)(e + 0xC) = D_1F80004C.scr5308->unk80 + t;
}

void func_800F5B44_ovl27(MainObj* arg0, s32 a1) {
    u8 arg1 = a1;
    MainObj* obj = func_8002D1A4();

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x26;
        // !FAKE: 4-byte write of unk7C
        *(void**)&obj->ext.main_1D.unk7C = arg0;
        obj->unk15 = arg0->unk15;
        obj->base.unk2 = arg1;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)arg0->animation_table;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = (s16)arg0->unk40;
        obj->unk14 = arg0->unk14;
        if (arg1 == 0) {
            if (arg0->unk15 == 0) {
                obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi - 0x2B;
            } else {
                obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi + 0x2B;
            }
            obj->base.y_pos.i.hi = arg0->base.y_pos.i.hi;
        } else {
            if (arg0->unk15 == 0) {
                obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi - 0x2C;
            } else {
                obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi + 0x2C;
            }
            obj->base.y_pos.i.hi = arg0->base.y_pos.i.hi + 0x19;
        }
        obj->base.x_pos.i.lo = 0;
        obj->base.y_pos.i.lo = 0;
    }
}
