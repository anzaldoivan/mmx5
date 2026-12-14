#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl10.h"

#define D_800FC6A4_ovl01 D_80101CD8_ovl07

#define func_800F060C_ovl01 func_800FC410_ovl07
#define func_800F074C_ovl01 animate_object
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#include "shared/class5/func_800FC52C_ovl07.c"

#define D_8007BD4C D_80101CE8_ovl07

#define func_800532E0 func_800FC5F4_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/class5/func_800FC630_ovl07.c"

#define func_800F6624_ovl01 func_800FC6C4_ovl07
#include "shared/ovl01/func_800F6624_ovl01.c"
#undef func_800F6624_ovl01

#include "shared/class5/func_800FC718_ovl07.c"

#define D_800FA778_ovl09 D_80101D04_ovl07

#define func_800EF37C_ovl09 func_800FC814_ovl07
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef D_800FA778_ovl09

#include "shared/class5/func_800FC85C_ovl07.c"

#define D_800FBE7C_ovl10 D_80101D10_ovl07

#define func_800F50E8_ovl10 func_800FC8E0_ovl07
#include "shared/mains/func_800F50E8_ovl10.c"
#undef func_800F50E8_ovl10
#undef D_800FBE7C_ovl10

#include "shared/class5/func_800FC928_ovl07.c"

#define func_800F5C58_ovl27 func_800FC9E0_ovl07
#include "shared/mains/func_800F5C58_ovl27.c"
#undef func_800F5C58_ovl27

#define func_800FA3D8_ovl27 func_800FCA10_ovl07
#include "shared/ovl27/func_800FA3D8_ovl27.c"
#undef func_800FA3D8_ovl27

#include "shared/class5/func_800FCAD8_ovl07.c"

#include "shared/class5/func_800FCCAC_ovl07.c"

#define D_800EFA68_ovl21 D_80101DA4_ovl07

#define func_800EF26C_ovl21 func_800FD1D0_ovl07
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
