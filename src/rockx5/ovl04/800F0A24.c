#include "types.h"
#include "mmx5/ovl04.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"

#include "shared/func_800F0A24_ovl04.c"

#define D_800F4844_ovl05 D_8010149C_ovl04

#define func_800EEA80_ovl05 func_800F0B44_ovl04
#include "shared/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/func_800F0B80_ovl04.c"

#include "shared/func_800F0C70_ovl04.c"

#define despawn_object func_8002D7A0

#define func_800F0C70_ovl04 func_800F0CB0_ovl04
#include "shared/func_800F0C70_ovl04.c"
#undef func_800F0C70_ovl04
