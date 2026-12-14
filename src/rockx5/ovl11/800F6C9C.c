#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl11.h"

#define func_800F3E90_ovl26 func_800F6C9C_ovl11
#include "shared/ovl26/func_800F3E90_ovl26.c"
#undef func_800F3E90_ovl26

#include "shared/ovl11/func_800F6CD4_ovl11.c"

#define D_8007BD4C D_800F9F78_ovl11

#define func_800532E0 func_800F6F64_ovl11
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl11/func_800F6FA0_ovl11.c"

#include "shared/ovl11/func_800F7154_ovl11.c"

#define D_8007BD4C D_800F9F88_ovl11

#define func_800532E0 func_800F722C_ovl11
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl11/func_800F7268_ovl11.c"

#define func_800F7154_ovl11 func_800F7578_ovl11
#include "shared/ovl11/func_800F7154_ovl11.c"
#undef func_800F7154_ovl11

#define D_8007BD4C D_800F9FA4_ovl11

#define func_800532E0 func_800F7650_ovl11
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl11/func_800F768C_ovl11.c"

#define D_800EEC60_ovl00 func_800F7B70_ovl11
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
