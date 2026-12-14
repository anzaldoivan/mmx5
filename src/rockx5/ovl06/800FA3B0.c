#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl06.h"
#include "mmx5/sound.h"

#define func_800F9E58_ovl06 func_800FA3B0_ovl06
#include "shared/ovl06/func_800F9E58_ovl06.c"
#undef func_800F9E58_ovl06

#include "shared/ovl06/func_800FA400_ovl06.c"

#define D_8007BD4C D_800FF618_ovl06

#define func_800532E0 func_800FA520_ovl06
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl06/func_800FA55C_ovl06.c"

#define D_8007BD4C D_800FF624_ovl06

#define func_800532E0 func_800FA6EC_ovl06
#include "shared/main/func_800532E0.c"
#undef func_800532E0
