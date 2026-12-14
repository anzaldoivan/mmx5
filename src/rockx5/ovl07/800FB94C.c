#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/ovl07.h"
#include "mmx5/movement.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl09.h"

#define func_800F3E90_ovl26 func_800FB94C_ovl07
#include "shared/ovl26/func_800F3E90_ovl26.c"
#undef func_800F3E90_ovl26

#include "shared/ovl07/func_800FB984_ovl07.c"

#define D_800FC6A4_ovl01 D_80101C98_ovl07

#define func_800F060C_ovl01 func_800FBE20_ovl07
#define func_800F074C_ovl01 animate_object
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#include "shared/ovl07/func_800FBE6C_ovl07.c"

#define D_8007BD4C D_80101CA0_ovl07

#define func_800532E0 func_800FBF38_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl07/func_800FBF74_ovl07.c"

#define D_8007BD4C D_80101CB0_ovl07

#define func_800532E0 func_800FBFAC_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl07/func_800FBFE8_ovl07.c"

#define D_800FC6A4_ovl01 D_80101CC0_ovl07

#define func_800F060C_ovl01 func_800FC208_ovl07
#define func_800F074C_ovl01 animate_object
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#include "shared/ovl07/func_800FC254_ovl07.c"

#define D_800FA778_ovl09 D_80101CCC_ovl07

#define func_800EF37C_ovl09 func_800FC350_ovl07
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef D_800FA778_ovl09

#include "shared/ovl07/func_800FC398_ovl07.c"

#define func_800F9E20_ovl27 func_800FC3D4_ovl07
#define ZeroObjectState func_800FB030_ovl07
#include "shared/shots/func_800F9E20_ovl27.c"
#undef func_800F9E20_ovl27
#undef ZeroObjectState
