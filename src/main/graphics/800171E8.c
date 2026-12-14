#include "types.h"
#include "mmx5/graphics.h"

void set_animation(u8* obj, s32 idx) {
    s32* entry;

    entry = (*(s32***)(obj + 0x30))[idx];
    *(obj + 0x48) = 0xFF;
    *(s8*)(obj + 0x17) = idx;
    *(s32**)(obj + 0x34) = entry;
    *(s32*)(obj + 0x44) = *entry;
}

void set_animation_frame(u8* arg0, s32 arg1, s32 arg2) {
    s32* p;

    p = (*(s32***)(arg0 + 0x30))[arg1];
    arg0[0x48] = 0xFF;
    arg0[0x17] = arg1;
    p += arg2;
    *(s32**)(arg0 + 0x34) = p;
    *(s32*)(arg0 + 0x44) = *p;
}
