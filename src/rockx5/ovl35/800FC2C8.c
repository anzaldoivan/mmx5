#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl35.h"

#define D_800FB62E_ovl09 D_800FFC66_ovl35
#define D_800FB630_ovl09 D_800FFC68_ovl35
#define D_800FB632_ovl09 D_800FFC6A_ovl35
#define D_800FB634_ovl09 D_800FFC6C_ovl35
#define func_800F3DBC_ovl09 func_800FC2C8_ovl35
#define func_800F3EB8_ovl09 func_800FC3C4_ovl35
#define func_800F40C8_ovl09 func_800FC5D4_ovl35
#define func_800F4218_ovl09 func_800FC724_ovl35
#include "shared/ovl09/func_800F3DBC_ovl09.c"
#undef func_800F3DBC_ovl09
#undef D_800FB632_ovl09
#undef D_800FB634_ovl09
#undef func_800F3EB8_ovl09
#undef func_800F40C8_ovl09
#undef func_800F4218_ovl09
