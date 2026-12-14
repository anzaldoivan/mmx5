#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl11.h"

extern s32 rsin(s32);

void func_800EE9A0_ovl11(u8* obj) {
    s32 v;
    u8* p;

    if (g_Player.dark_hold_state != 0) {
        return;
    }
    ((void (*)(u8*))D_800F8F94_ovl11[(s8)obj[4]])(obj);
    if (g_playthrough_state.s[0x27] != 0) {
        *(s32*)(obj + 0x18) = 0x0C000000;
        obj[0x1C] = 1;
        g_playthrough_state.s[0x27] = 0;
    }
    if (((s8*)obj)[0x1C] != 0) {
        v = rsin(*(s16*)(obj + 0x1A)) + 0x1000;
        v <<= 5;
        v = v / 0x2000;
        v += 0xF0;
        if (v > 0x10F) {
            v = 0x10F;
        }
        if (v < 0xF1) {
            v = 0xF1;
        }
        p = background_objects.u;
        *(s16*)(p + 0x2A) = v;
        *(s16*)(p + 0x28) = v;
        *(s32*)(obj + 0x18) += 0x110000;
    }
    if (g_playthrough_state.s[0x28] != 0) {
        *(s32*)(obj + 0x14) += 0x1000;
        if (*(s32*)(obj + 0x14) > 0x30000) {
            *(s32*)(obj + 0x14) = 0x30000;
        }
    }
}

void func_800EEACC_ovl11(u8* a0) {
    u8* p = background_objects.u;
    s8* g;

    *(s32*)(p + 0xB0) -= *(s32*)(a0 + 0x14);
    *(s32*)(p + 0xB4) += *(s32*)(a0 + 0x14);
    if (*(s16*)(p + 0xB2) < 0x2C0) {
        *(s16*)(p + 0xB2) += 0x400;
        p[0xF4] = 1;
    }
    if (*(s16*)(p + 0xB6) > 0x400) {
        *(s16*)(p + 0xB6) -= 0x400;
        p[0xF4] = 1;
    }
    g = (s8*)g_playthrough_state.u;
    if (g[0x1D] >= 2) {
        p[0x58] = 2;
    }
    if (g[0x1D] == 3) {
        p[0x4B] = 6;
    }
}

void func_800EEACC_ovl11(u8* a0);

void func_800EEB74_ovl11(u8* a0) {
    *(s32*)(a0 + 0x14) = 0x18000;
    a0[4]++;
    func_800EEACC_ovl11(a0);
    if (g_checkpoint == 3) {
        D_8009A243 = 6;
    }
}

void func_800EEBC4_ovl11(u8* arg0) {
    u8* p = background_objects.u;

    p[0xAB] = 0;
    p[0xEC] = 0;
    func_8002D720(arg0);
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800EEBF0_ovl11(u8* arg0) {
    if (func_80031DD0(arg0) < 0 && *(s8*)(arg0 + 5) != 3) {
        func_8004FD24(arg0);
        func_8004D4F4(2, D_800F95F0_ovl11, arg0);
        *(s16*)(arg0 + 0x82) = 0;
        arg0[3] = 0;
        arg0[4] = 2;
        return;
    }
    if (g_Player.dark_hold_state == 0 && *(s16*)(arg0 + 0x84) != 0) {
        ((void (*)(u8*))D_800F967C_ovl11[*(s8*)(arg0 + 5)])(arg0);
    }
    if (*(s8*)(arg0 + 0x45) == 4) {
        play_sound(5, 0x19, arg0);
    }
    damage_player(arg0);
    if (*(s8*)(arg0 + 5) == 2) {
        is_on_screen(arg0);
    } else {
        arg0[3] = 0;
    }
    if (*(s16*)(arg0 + 0x84) == 0) {
        u8* d = background_objects.u;
        s32 dx = *(u16*)(arg0 + 0xA) - *(u16*)(d + 0xA);
        s16 dy = *(u16*)(arg0 + 0xE) - *(u16*)(d + 0xE);
        if ((u16)dx < 0x140 && (u16)dy < 0xF0) {
            *(s16*)(arg0 + 0x84) = 1;
        }
    }
}

extern u8* find_free_visual_obj(void);
extern s32 func_8002DFB0(void);
extern void start_pad_vibration(s32);
extern s32 func_8002B5B4(s32);

void func_800EED38_ovl11(u8* a0) {
    Class4Obj* p;
    VisualObj* q;
    u8* r;
    PlayerObj* base;
    u16* tx;
    u16* ty;
    s32 a;
    s32 b;
    s32 i;
    s32 t;

    a0[3] = 0;
    if (*(s16*)(a0 + 0x7C) == 0) {
        if (*(u16*)(a0 + 0x82) != 0) {
            r = func_8002D1A4();
            if (r != 0) {
                r[0] = 0x41;
                r[1] = 0x2A;
                *(u16*)(r + 0x40) = *(u16*)(a0 + 0x40);
                *(u16*)(r + 0x42) = *(u16*)(a0 + 0x42) & 0x7FFF;
                *(u32*)(r + 0x3C) = *(u32*)(a0 + 0x3C);
                r[0x14] = a0[0x14];
                base = &g_Player;
                *(u32*)(r + 8) = (u32)base->x_pos.val;
                *(u32*)(r + 0xC) = (u32)base->y_pos.val;
                *(u32*)(r + 0x30) = *(u32*)(a0 + 0x30);
                *(u8**)(r + 0x7C) = a0;
            }
            damage_player(a0);
        } else {
            *(u8**)(a0 + 0x50) = D_800F9618_ovl11;
            damage_player(a0);
        }
        if (((s8*)a0)[2] < 5) {
            i = ((s8*)a0)[2];
            func_80028B18(0, D_800F9648_ovl11[i][0], D_800F9648_ovl11[i][1],
                          D_800F9620_ovl11[i]);
            D_8009A244 = 1;
        }
    }
    if (((s8*)a0)[2] < 5) {
        if ((a0[0x7C] & 0xF) == 0) {
            q = find_free_visual_obj();
            if (q != 0) {
                q->base.active = 0x21;
                q->base.id = 4;
                q->base.unk2 = 0;
                q->base.unk4 = 0;
                q->base.unk5 = 0;
                q->base.unk6 = 0;
                t = func_8002DFB0();
                q->base.x_pos.u.hi =
                    (u16)D_800F9648_ovl11[((s8*)a0)[2]][0] +
                    t % ((u16)D_800F9620_ovl11[((s8*)a0)[2]][2] << 4);
                t = func_8002DFB0();
                q->base.y_pos.u.hi =
                    (u16)D_800F9648_ovl11[((s8*)a0)[2]][1] +
                    t % ((u16)D_800F9620_ovl11[((s8*)a0)[2]][3] << 4);
                q->ext.visual_ovl11_2.unk15 = 0;
                q->ext.visual_ovl11_2.unk14 = 0;
                q->ext.visual_ovl11_2.unk16 = 1;
            }
        }
        if (*(s16*)(a0 + 0x7C) < 0x1E) {
            if (*(s16*)(a0 + 0x7C) == 0x14) {
                start_pad_vibration(3);
            }
            if ((a0[0x7C] & 7) == 0) {
                tx = D_800F95F4_ovl11;
                ty = D_800F9604_ovl11;
                for (i = 1; i >= 0; i--) {
                    p = func_8002D27C();
                    if (p != 0) {
                        p->base.active = 0x41;
                        p->base.id = 0x31;
                        p->ext.class4_ovl11_3.unk15 = random_byte() & 0x40;
                        p->base.unk2 = 0;
                        p->base.x_pos.u.hi = D_800F9648_ovl11[((s8*)a0)[2]][0] +
                                             tx[random_byte() & 7];
                        if ((u8)(a0[2] - 3) < 2) {
                            p->base.x_pos.u.hi += 0x30;
                            p->base.y_pos.u.hi += 0x30;
                        }
                        p->base.y_pos.u.hi = D_800F9648_ovl11[((s8*)a0)[2]][1] +
                                             ty[random_byte() & 7];
                        p->ext.class4_ovl11_3.unk40 =
                            D_80098118[func_8002B5B4(0x93)] >> 7;
                        a = func_8002B5B4(0x93);
                        p->ext.class4_ovl11_3.unk3C =
                            (s32)D_1F800020.u32s + D_1F800020.u32s[a];
                        a = func_8002B5B4(0x93);
                        b = func_8002B5B4(0x93);
                        p->ext.class4_ovl11_3.unk42 =
                            ((a * 4 + 0x18) % 16) |
                            ((((b + 6) / 4) + 0x1E0) << 6);
                        p->ext.class4_ovl11_3.unk14 = g_Player.bg_offset;
                    }
                }
            }
        }
    } else {
        t = (s8)a0[2];
        if (t == 5) {
            D_800D1C26 = 1;
        } else if (t == 6) {
            D_800D1C26 = 2;
        }
    }
    if (*(s16*)(a0 + 0x7C) >= 0x5B) {
        ZeroObjectState(a0);
    } else {
        *(s16*)(a0 + 0x7C) += 1;
    }
}
