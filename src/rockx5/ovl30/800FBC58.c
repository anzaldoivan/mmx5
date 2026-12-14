#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl30.h"

#define D_8007BD4C D_800FDCF4_ovl30

#define func_800532E0 func_800FBC58_ovl30
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F6AB0_ovl01 func_800FBC94_ovl30
#include "shared/ovl01/func_800F6AB0_ovl01.c"
#undef func_800F6AB0_ovl01

#define D_8007BD4C D_800FDCFC_ovl30

#define func_800532E0 func_800FBCD8_ovl30
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800FD578_ovl01 D_800FD760_ovl30
#define D_800FD57C_ovl01 D_800FD764_ovl30
#define D_800FD5A8_ovl01 D_800FD790_ovl30
#define D_800FD5AC_ovl01 D_800FD794_ovl30
#define func_800FA0DC_ovl01 func_800FBD14_ovl30
#define func_800FA1B0_ovl01 func_800FBDE8_ovl30
#include "shared/ovl01/func_800FA0DC_ovl01.c"
#undef func_800FA0DC_ovl01
#undef D_800FD578_ovl01
#undef D_800FD57C_ovl01
#undef D_800FD5A8_ovl01
#undef D_800FD5AC_ovl01
#undef func_800FA1B0_ovl01

#define D_8007BD4C D_800FDD08_ovl30

#define func_800532E0 func_800FBE3C_ovl30
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800FD5A8_ovl01 D_800FD790_ovl30
#define D_800FD5AC_ovl01 D_800FD794_ovl30
#define func_800FA240_ovl01 func_800FBE78_ovl30
#define func_800FB348_ovl01 func_800FCF80_ovl30
#define func_800FA2CC_ovl01 func_800FBF04_ovl30
#include "shared/ovl01/func_800FA240_ovl01.c"
#undef func_800FA240_ovl01
#undef D_800FD5A8_ovl01
#undef D_800FD5AC_ovl01
#undef func_800FA2CC_ovl01
#undef func_800FB348_ovl01

#define D_8007BD4C D_800FDD14_ovl30

#define func_800532E0 func_800FBF48_ovl30
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800FD580_ovl01 D_800FD768_ovl30
#define D_800FD584_ovl01 D_800FD76C_ovl30
#define D_800FD588_ovl01 D_800FD770_ovl30
#define D_800FD58C_ovl01 D_800FD774_ovl30
#define D_800FD590_ovl01 D_800FD778_ovl30
#define D_800FD594_ovl01 D_800FD77C_ovl30

#define func_800F9EE8_ovl01 func_800FBF84_ovl30
#include "shared/ovl01/func_800F9EE8_ovl01.c"
#undef func_800F9EE8_ovl01
#undef D_800FD580_ovl01
#undef D_800FD584_ovl01
#undef D_800FD588_ovl01
#undef D_800FD58C_ovl01
#undef D_800FD590_ovl01
#undef D_800FD594_ovl01

#define func_800FA3F0_ovl01 func_800FC028_ovl30
#include "shared/ovl01/func_800FA3F0_ovl01.c"
#undef func_800FA3F0_ovl01
