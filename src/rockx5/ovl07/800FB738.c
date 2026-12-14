#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl07.h"

#define D_800FA214_ovl00 D_80101C60_ovl07

#define func_800EEB64_ovl00 func_800FB738_ovl07
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#include "shared/ovl07/func_800FB774_ovl07.c"

#define func_800F9648_ovl06 func_800FB810_ovl07
#include "shared/ovl06/func_800F9648_ovl06.c"
#undef func_800F9648_ovl06

#define D_8007BD4C D_80101C6C_ovl07

#define func_800532E0 func_800FB910_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
