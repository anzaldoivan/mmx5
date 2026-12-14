#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl30.h"

#define D_800FA214_ovl00 D_800FDCD8_ovl30

#define func_800EEB64_ovl00 func_800FB938_ovl30
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#define func_800F9D3C_ovl01 func_800FB974_ovl30
#define slash_beast_death_blink_ovl01 slash_beast_death_blink_ovl30
#include "shared/ovl01/func_800F9D3C_ovl01.c"
#undef func_800F9D3C_ovl01
#undef slash_beast_death_blink_ovl01
