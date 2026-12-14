#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/ovl34.h"
#include "mmx5/ovl07.h"
#include "mmx5/movement.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl09.h"

#define func_800F3E90_ovl26 func_800FC2A4_ovl34
#include "shared/ovl26/func_800F3E90_ovl26.c"
#undef func_800F3E90_ovl26

#define func_800FB984_ovl07 func_800FC2DC_ovl34
#define func_800FBA00_ovl07 func_800FC358_ovl34
#define func_800FCB98_ovl07 func_800FD4F0_ovl34
#define func_800FBA6C_ovl07 func_800FC3C4_ovl34
#define func_800FBB4C_ovl07 func_800FC4A4_ovl34
#define func_800FBBAC_ovl07 func_800FC504_ovl34
#define func_800FBC2C_ovl07 func_800FC584_ovl34
#define func_800FBCF8_ovl07 func_800FC650_ovl34
#define func_800FBDC8_ovl07 func_800FC720_ovl34
#include "shared/ovl07/func_800FB984_ovl07.c"
#undef func_800FB984_ovl07
#undef func_800FBA00_ovl07
#undef func_800FBA6C_ovl07
#undef func_800FCB98_ovl07
#undef func_800FBB4C_ovl07
#undef func_800FBBAC_ovl07
#undef func_800FBC2C_ovl07
#undef func_800FBCF8_ovl07
#undef func_800FBDC8_ovl07

#define D_800FC6A4_ovl01 D_800FFEF4_ovl34

#define func_800F060C_ovl01 func_800FC778_ovl34
#define func_800F074C_ovl01 animate_object
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#define func_800FCB98_ovl07 func_800FD4F0_ovl34
#define func_800FBE6C_ovl07 func_800FC7C4_ovl34
#define func_800FB030_ovl07 func_800FB988_ovl34
#define func_800FC9E0_ovl07 func_800FD338_ovl34
#define func_800FBECC_ovl07 func_800FC824_ovl34
#include "shared/ovl07/func_800FBE6C_ovl07.c"
#undef func_800FBE6C_ovl07
#undef func_800FCB98_ovl07
#undef func_800FBECC_ovl07
#undef func_800FB030_ovl07
#undef func_800FC9E0_ovl07

#define D_8007BD4C D_800FFEFC_ovl34

#define func_800532E0 func_800FC890_ovl34
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FBF74_ovl07 func_800FC8CC_ovl34
#define func_800FB030_ovl07 func_800FB988_ovl34
#include "shared/ovl07/func_800FBF74_ovl07.c"
#undef func_800FBF74_ovl07
#undef func_800FB030_ovl07

#define D_8007BD4C D_800FFF0C_ovl34

#define func_800532E0 func_800FC904_ovl34
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FC9E0_ovl07 func_800FD338_ovl34
#define func_800FCB98_ovl07 func_800FD4F0_ovl34
#define func_800FBFE8_ovl07 func_800FC940_ovl34
#define func_800FC0EC_ovl07 func_800FCA44_ovl34
#define func_800FC15C_ovl07 func_800FCAB4_ovl34
#define func_800FC1CC_ovl07 func_800FCB24_ovl34
#define func_800FB030_ovl07 func_800FB988_ovl34
#include "shared/ovl07/func_800FBFE8_ovl07.c"
#undef func_800FBFE8_ovl07
#undef func_800FC9E0_ovl07
#undef func_800FCB98_ovl07
#undef func_800FC0EC_ovl07
#undef func_800FC15C_ovl07
#undef func_800FC1CC_ovl07
#undef func_800FB030_ovl07

#define D_800FC6A4_ovl01 D_800FFF1C_ovl34

#define func_800F060C_ovl01 func_800FCB60_ovl34
#define func_800F074C_ovl01 animate_object
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#define func_800FC9E0_ovl07 func_800FD338_ovl34
#define func_800FCB98_ovl07 func_800FD4F0_ovl34
#define func_800FC254_ovl07 func_800FCBAC_ovl34
#define func_800FC308_ovl07 func_800FCC60_ovl34
#define func_800FB030_ovl07 func_800FB988_ovl34
#include "shared/ovl07/func_800FC254_ovl07.c"
#undef func_800FC254_ovl07
#undef func_800FC9E0_ovl07
#undef func_800FCB98_ovl07
#undef func_800FC308_ovl07
#undef func_800FB030_ovl07

#define D_800FA778_ovl09 D_800FFF28_ovl34

#define func_800EF37C_ovl09 func_800FCCA8_ovl34
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef D_800FA778_ovl09

#define func_800FC9E0_ovl07 func_800FD338_ovl34

#define func_800FC398_ovl07 func_800FCCF0_ovl34
#include "shared/ovl07/func_800FC398_ovl07.c"
#undef func_800FC398_ovl07
#undef func_800FC9E0_ovl07

#define func_800F9E20_ovl27 func_800FCD2C_ovl34
#define ZeroObjectState func_800FB988_ovl34
#include "shared/shots/func_800F9E20_ovl27.c"
#undef func_800F9E20_ovl27
#undef ZeroObjectState
