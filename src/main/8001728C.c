#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80017A48.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/55C4.c:clear_vram_rect_ptrs, AGPL-3.0; proven shared with X6 by exact signature fd1585f50292 (see THIRD_PARTY.md). */

void clear_vram_rect_ptrs(void) {
    u32 i;
    RectPtrPair* ptr;

    ptr = &D_800C69B0[0];
    D_8009A788 = ptr;

    for (i = 0; i < 8; i++) {
        ptr->rect.unk0 = 0;
        ptr->rect.unk2 = 0;
        ptr->rect.unk4 = 0;
        ptr->rect.unk6 = 0;
        ptr->ptr = 0;
        ptr++;
    }
}

extern void LoadImage(void*, void*);

void load_vram_rect_ptrs(void) {
    RectPtrPair* p;

    for (p = D_800C69B0; p < &D_800C69B0[8]; p++) {
        if (p->ptr != 0) {
            LoadImage(p, p->ptr);
        }
    }
    D_8009A788 = D_800C69B0;
}

extern s32 decompress(u8* src, u8* dst);
u8 g_decompression_buffer[4096];
u8 D_800CE598[12288];

void func_80017348(u8* obj, s16 x, s16 y) {
    u8* base;
    u32 word;
    s16 n;
    u8* dst;
    RectPtrPair* p;
    s16 h;
    s8 bank;

    if (obj[0x48] != obj[0x47]) {
        obj[0x48] = obj[0x47];
        base = *(u8**)(obj + 0x38);
        bank = obj[0x49];
        word = ((u32*)base)[obj[0x47]];
        n = word >> 20;
        if (bank == 3) {
            dst = g_decompression_buffer;
        } else {
            dst = D_800CE598 + (bank << 12);
        }
        decompress(base + (word & 0xFFFFF), dst);
        p = D_8009A788;
        do {
            p->rect.unk0 = x;
            p->rect.unk2 = y;
            p->ptr = dst;
            if (n < 16) {
                p->rect.unk4 = n * 4;
                n = 0;
                p->rect.unk6 = 16;
            } else {
                p->rect.unk4 = 0x40;
                h = (s16)(n / 16) * 16;
                p->rect.unk6 = h;
                y += h;
                n -= h;
                dst += 0x800;
            }
            p++;
        } while (n != 0);
        p->ptr = 0;
        D_8009A788 = p;
    }
}

extern void LoadImage(void*, void*);

void func_80017484(void) {
    if (D_800C9310.b != 0) {
        if (D_800C9310.b & 1) {
            LoadImage(&D_800703CC, D_1F800028);
        }
        if (D_800C9310.b & 2) {
            LoadImage(&D_800703CC, D_8009A790.h);
        }
        if (D_800C9310.b & 8) {
            LoadImage(&D_800703CC, D_800A11A0.h);
        }
        D_800C9310.b = 0;
    }
}
