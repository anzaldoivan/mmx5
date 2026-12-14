#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl01.h"

#define D_8007BD4C D_800FDB0C_ovl01

#define func_800532E0 func_800FA020_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F6AB0_ovl01 func_800FA05C_ovl01
#include "shared/ovl01/func_800F6AB0_ovl01.c"
#undef func_800F6AB0_ovl01

#define D_8007BD4C D_800FDB14_ovl01

#define func_800532E0 func_800FA0A0_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl01/func_800FA0DC_ovl01.c"

#define D_8007BD4C D_800FDB20_ovl01

#define func_800532E0 func_800FA204_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl01/func_800FA240_ovl01.c"

#define D_8007BD4C D_800FDB2C_ovl01

#define func_800532E0 func_800FA310_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F9EE8_ovl01 func_800FA34C_ovl01
#include "shared/ovl01/func_800F9EE8_ovl01.c"
#undef func_800F9EE8_ovl01

#include "shared/ovl01/func_800FA3F0_ovl01.c"
