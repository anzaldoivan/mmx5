#include "types.h"
#include "mmx5/globals.h"

extern void (*D_8007D5D4[])(signed char*);

void func_80056410(signed char* arg0) {
    if (g_Player.dark_hold_state == 0) {
        D_8007D5D4[arg0[4]](arg0);
    }
}
