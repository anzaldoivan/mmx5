#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"

extern u8* find_free_visual_obj(void);
extern u8* func_8002D078();
extern s32 func_8002B5B4(s32);
extern void stop_sound(u8, u8);

void func_800EEB90_ovl06(u8* obj) {
    u8* p;
    VisualObj* q;
    u8 r;
    u8 c;
    u32 i;
    u32 bits;
    s32 v;

    if (obj[0x97] & 2) {
        return;
    }
    if ((*(u16*)(obj + 0x96) & 0xC000) == 0x8000) {
        return;
    }
    switch (obj[0x94]) {
    case 0:
        v = *(u16*)(obj + 0x88) & 0x30;
        if (v == 0) {
            return;
        }
        obj[0x94] = 1;
        obj[0x95] = 0x3C;
        *(u16*)(obj + 0xA6) = v;
        return;
    case 1:
        if ((*(u16*)(obj + 0x88) & *(u16*)(obj + 0xA6)) == 0) {
            obj[0x94] = 0;
            *(u16*)(obj + 0xA6) = 0;
            return;
        }
        if (--obj[0x95] != 0) {
            return;
        }
        obj[0x94] = 2;
        if (*(s8*)(obj + 2) == 0) {
            return;
        }
        if ((*(volatile u16*)(obj + 0x96) & 0xC000) !=
            0x4000) { // !FAKE: volatile forces the reload
            return;
        }
        q = find_free_visual_obj();
        if (q != 0) {
            q->base.active = 0x41;
            q->base.id = 0x16;
            q->base.unk2 = 0x10;
            q->base.x_pos.u.hi = *(u16*)(obj + 0xA);
            q->base.y_pos.u.hi = *(u16*)(obj + 0xE);
            q->ext.visual_ovl06_1.unk30 = *(s32*)(obj + 0x30);
            q->ext.visual_ovl06_1.unk40 = *(u16*)(obj + 0x40);
            q->ext.visual_ovl06_1.unk3C = *(s32*)(obj + 0x3C);
            q->ext.visual_ovl06_1.unk42 = *(u16*)(obj + 0x42) & 0x7FFF;
            q->ext.visual_ovl06_1.unk16 = obj[0x16];
            q->ext.visual_ovl06_1.unk50 = obj;
            q->ext.visual_ovl06_1.unk15 = obj[0x15];
        }
        play_sound(5, 8, 0);
        return;
    case 2:
        if ((*(u16*)(obj + 0x88) & *(u16*)(obj + 0xA6)) != 0) {
            return;
        }
        if (*(s8*)(obj + 2) != 0 && (*(u16*)(obj + 0x96) & 0xC000) == 0x4000 &&
            obj[5] != 3 && obj[5] != 6 && obj[5] != 9 && obj[5] != 10 &&
            obj[5] != 11 && obj[5] != 13 && obj[5] != 16 && obj[5] != 17) {
            bits = obj[0x7F];
            for (i = 0; i < 3; i++, bits >>= 1) {
                if (bits & 1) {
                    continue;
                }
                c = i;
                if (obj[0x86] < 3) {
                    p = func_8002D078();
                    if (p != 0) {
                        p[0] = 0x41;
                        p[1] = 0x3C;
                        p[2] = c;
                        *(u16*)(p + 0xA) = *(u16*)(obj + 0xA);
                        *(u16*)(p + 0xE) = *(u16*)(obj + 0xE);
                        *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
                        *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
                        *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
                        r = func_8002B5B4(0x81);
                        *(u16*)(p + 0x42) = ((r * 4 + 0x18) % 16) |
                                            ((((r + 6) / 4) + 0x1E0) << 6);
                        p[0x16] = obj[0x16];
                        *(u8**)(p + 0x7C) = obj;
                        p[0x15] = obj[0x15];
                    }
                }
                obj[0x7F] |= 1 << i;
            }
            obj[0x7E] = 0x10;
            play_sound(5, 6, 0);
            obj[0x94] = 0;
            *(u16*)(obj + 0xA6) = 0;
        } else {
            obj[0x94] = 0;
            *(u16*)(obj + 0xA6) = 0;
            stop_sound(5, 8);
        }
        return;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/rock_06/func_800EE6C0.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800EEF0C_ovl06(void* self) {
    // !FAKE: pins flag to $5; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 flag asm("$5");
    s32 v;
    s32 bits;

    if (M2C_FIELD(self, u8*, 0x8D) != 0 || (M2C_FIELD(self, u8*, 0x97) & 2)) {
        return;
    }
    if (M2C_FIELD(self, u8*, 0x8E) == 0) {
        bits = M2C_FIELD(self, u16*, 0x8A) & 3;
        if ((u16)bits != 0 && (u16)bits != 3) {
            M2C_FIELD(self, u16*, 0x9A) = bits;
            M2C_FIELD(self, u8*, 0x8E) = 1;
            M2C_FIELD(self, u8*, 0x8F) = 0xC;
        }
        return;
    }
    if (M2C_FIELD(self, u16*, 0x9A) & M2C_FIELD(self, u16*, 0x8A)) {
        if (M2C_FIELD(self, s8*, 0x2) == 0) {
            v = M2C_FIELD(self, s8*, 0x5);
            if (v == 1) {
                goto zero; // !FAKE: control flow kept from the mmx6 twin
            }
            if (v == 2) {
                goto zero; // !FAKE: control flow kept from the mmx6 twin
            }
            if (v == 5) {
                goto zero; // !FAKE: control flow kept from the mmx6 twin
            }
        one:
            flag = 1;
        } else {
            v = M2C_FIELD(self, s8*, 0x5);
            if (v == 0) {
                goto one; // !FAKE: control flow kept from the mmx6 twin
            }
            if (v == 1) {
                goto zero; // !FAKE: control flow kept from the mmx6 twin
            }
            if (v == 2) {
                goto zero; // !FAKE: control flow kept from the mmx6 twin
            }
            if (v == 5) {
                goto zero; // !FAKE: control flow kept from the mmx6 twin
            }
            if (v == 4) {
                goto zero; // !FAKE: control flow kept from the mmx6 twin
            }
            if (v != 12) {
                goto one; // !FAKE: control flow kept from the mmx6 twin
            }
        zero:
            flag = 0;
        }
        if (flag == 0) {
            if (M2C_FIELD(self, s8*, 0x67) == 0) {
                M2C_FIELD(self, u8*, 0x5) = 7;
                M2C_FIELD(self, u8*, 0x6) = 0;
                M2C_FIELD(self, u8*, 0x97) ^= 8;
                return;
            }
            if (M2C_FIELD(self, u8*, 0x7D) == 0) {
                M2C_FIELD(self, u8*, 0x5) = 0xF;
                M2C_FIELD(self, u8*, 0x6) = 0;
                M2C_FIELD(self, u8*, 0x97) ^= 8;
                return;
            }
        }
    }
    if (--M2C_FIELD(self, u8*, 0x8F) == 0) {
        M2C_FIELD(self, u8*, 0x8E) = 0;
    }
}
