#include "types.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern s8 D_800D1F28;

#if VERSION < VER_US
#define CLEAR_MASK 0x40
#else
#define CLEAR_MASK 0x10
#endif

void func_8004EA24(u8* obj) {
    u16 pad;
    u8 v;

    if (obj[0x55] == 0) {
        if (((s8*)obj)[2] == -1 || ((pad = D_800C9320.h) & CLEAR_MASK) ||
            ((pad & 0x800) && D_800D1F28 == 10)) {
            ((s8*)obj)[2] = -1;
        }
        if (((s8*)obj)[2] == -1 || ((pad = D_800C9320.h) & CLEAR_MASK) ||
            ((pad & 0x800) && D_800D1F28 == 8)) {
            ((s8*)obj)[2] = -1;
        }
    }
    if (((s8*)obj)[2] != -1) {
        if (obj[0x54] != D_8009A420[7]) {
            v = D_8009A420[7];
            *(s16*)(obj + 0xE) = (*(u8**)(obj + 0x50))[v * 3 + 2];
            obj[0x54] = D_8009A420[7];
        }
    }
    animate_object(obj);
    func_8002D89C(obj);
}
