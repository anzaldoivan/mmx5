#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl20.h"

#define D_8007B56C D_800F565C_ovl20

void func_80032CEC(u8*);
#include "mmx5/globals.h"
#define func_8004E210 func_800F32F8_ovl20
#define is_on_screen func_80032CEC
#include "shared/main/func_8004E210.c"
#undef func_8004E210
#undef is_on_screen
