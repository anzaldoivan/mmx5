#include "types.h"
#include "mmx5/globals.h"

extern u8 D_800D1F3C;
extern signed char g_fade_dir;
extern u8 g_report_kind;

void func_800FB6FC_ovl41(u8* arg0) {
    if (D_800D1F3C == 0 && g_fade_dir == 0) {
        func_8001E668();
        background_objects.u[0x3] = 0;
        background_objects.u[0x57] = 0;
        background_objects.u[0xAB] = 0;
        func_8002C50C();
        arg0[0xC] = 0;
        arg0[0xD] = 0;
        g_report_kind = 0;
        arg0[0] = 0xB;
        arg0[1] = 0;
        arg0[2] = 0;
        arg0[3] = 0;
    }
}
