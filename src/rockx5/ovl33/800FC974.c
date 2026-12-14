#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl33.h"
#include "mmx5/ovl06.h"
#include "mmx5/sound.h"

#define func_800F9E58_ovl06 func_800FC974_ovl33
#include "shared/ovl06/func_800F9E58_ovl06.c"
#undef func_800F9E58_ovl06

#define func_800FA400_ovl06 func_800FC9C4_ovl33
#define func_800F9180_ovl06 func_800FB744_ovl33
#define func_800FA4D8_ovl06 func_800FCA9C_ovl33
#include "shared/ovl06/func_800FA400_ovl06.c"
#undef func_800FA400_ovl06
#undef func_800FA4D8_ovl06
#undef func_800F9180_ovl06

#define D_8007BD4C D_800FEF18_ovl33

#define func_800532E0 func_800FCAE4_ovl33
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800FF1CC_ovl06 D_800FEACC_ovl33
#define D_800FF1D0_ovl06 D_800FEAD0_ovl33
#define func_800FAEF8_ovl06 func_800FD4BC_ovl33
#define func_800FA55C_ovl06 func_800FCB20_ovl33
#define func_800FAF38_ovl06 func_800FD4FC_ovl33
#define func_800FA5C0_ovl06 func_800FCB84_ovl33
#define func_800F9180_ovl06 func_800FB744_ovl33
#define func_800FA674_ovl06 func_800FCC38_ovl33
#include "shared/ovl06/func_800FA55C_ovl06.c"
#undef func_800FA55C_ovl06
#undef D_800FF1CC_ovl06
#undef D_800FF1D0_ovl06
#undef func_800FAEF8_ovl06
#undef func_800FA5C0_ovl06
#undef func_800FA674_ovl06
#undef func_800FAF38_ovl06
#undef func_800F9180_ovl06

#define D_8007BD4C D_800FEF24_ovl33

#define func_800532E0 func_800FCCB0_ovl33
#include "shared/main/func_800532E0.c"
#undef func_800532E0
