#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl35.h"

#define D_800FAE64_ovl09 D_800FF96C_ovl35
#define func_800F62C8_ovl09 func_800FE7D4_ovl35
#define D_800FAB9C_ovl09 D_800FF6A4_ovl35
#define D_800FABA4_ovl09 D_800FF6AC_ovl35
#define func_800F6334_ovl09 func_800FE840_ovl35
#include "shared/ovl09/func_800F62C8_ovl09.c"
#undef func_800F62C8_ovl09
#undef D_800FAE64_ovl09
#undef func_800F6334_ovl09
#undef D_800FAB9C_ovl09
#undef D_800FABA4_ovl09

#define func_800F63B4_ovl09 func_800FE8C0_ovl35
#include "shared/ovl09/func_800F63B4_ovl09.c"
#undef func_800F63B4_ovl09

#define func_800F6410_ovl09 func_800FE91C_ovl35
#define func_800F646C_ovl09 func_800FE978_ovl35
#define D_800FB61E_ovl09 D_800FFC56_ovl35
#define func_800F64D4_ovl09 func_800FE9E0_ovl35
#include "shared/ovl09/func_800F6410_ovl09.c"
#undef func_800F6410_ovl09
#undef func_800F646C_ovl09
#undef func_800F64D4_ovl09
