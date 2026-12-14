#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl12.h"

#include "shared/ovl12/func_800EFAD8_ovl12.c"

#include "shared/ovl12/func_800EFC34_ovl12.c"

#include "shared/ovl12/func_800EFC90_ovl12.c"

#include "shared/ovl12/func_800EFD94_ovl12.c"

#include "shared/ovl12/func_800EFDF8_ovl12.c"

#include "shared/ovl12/func_800EFE90_ovl12.c"

#include "shared/ovl12/func_800EFEF4_ovl12.c"
#include "shared/ovl12/func_800EFF50_ovl12.c"
#include "shared/ovl12/func_800EFFD4_ovl12.c"

#include "shared/ovl12/func_800F0198_ovl12.c"

#include "shared/ovl12/func_800F01EC_ovl12.c"

#include "shared/ovl12/func_800F0470_ovl12.c"

#define D_800F2058_ovl12 D_800F2070_ovl12

#define func_800F0198_ovl12 func_800F051C_ovl12
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#include "shared/ovl12/func_800F0570_ovl12.c"

#define func_800F0470_ovl12 func_800F08C8_ovl12
#include "shared/ovl12/func_800F0470_ovl12.c"
#undef func_800F0470_ovl12

#define D_800F2044_ovl12 D_800F2088_ovl12

#define func_800EFE90_ovl12 func_800F0974_ovl12
#include "shared/ovl12/func_800EFE90_ovl12.c"
#undef func_800EFE90_ovl12
#undef D_800F2044_ovl12

#include "shared/ovl12/func_800F09D8_ovl12.c"
#include "shared/ovl12/func_800F0A6C_ovl12.c"

#define D_800FA214_ovl00 D_800F20A4_ovl12

#define func_800EEB64_ovl00 func_800F0C50_ovl12
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#include "shared/ovl12/func_800F0C8C_ovl12.c"

#include "shared/ovl12/func_800F0D00_ovl12.c"

#include "shared/ovl12/func_800F0E00_ovl12.c"
