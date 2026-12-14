#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl00.h"

#define D_800FA214_ovl00 D_80077220

#define func_800EEB64_ovl00 func_8004B2EC
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#define func_8004B1AC func_8004B328
#include "shared/main/func_8004B1AC.c"
#undef func_8004B1AC
