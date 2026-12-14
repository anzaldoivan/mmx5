#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl05.h"

#define D_8007BD4C D_800F9594_ovl03

#define func_800532E0 func_800EEE38_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800EEE74_ovl03.c"

#define D_800EEC60_ovl00 func_800EF044_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/mains/func_800EF04C_ovl03.c"

#include "shared/mains/func_800EF094_ovl03.c"

#define D_800F4844_ovl05 D_800F9648_ovl03

#define func_800EEA80_ovl05 func_800EF3DC_ovl03
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
