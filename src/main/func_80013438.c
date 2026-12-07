/* func_80013438: hub match, decompdecomp workspace e87c101c5 */
#include "include_asm.h"
#include "types.h"

void func_80013438(u32* p, u32* end) {
    do {
        *(volatile u32*)p = 0;
        if (end == p) {
            break;
        }
        p++;
    } while (1);
}
