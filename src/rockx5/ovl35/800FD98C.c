#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl12.h"
#include "mmx5/ovl35.h"

#define D_8007BD4C D_800FF8D8_ovl35

#define func_800532E0 func_800FD98C_ovl35
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F54BC_ovl09 func_800FD9C8_ovl35
#include "shared/ovl09/func_800F54BC_ovl09.c"
#undef func_800F54BC_ovl09

#define func_800F5564_ovl09 func_800FDA70_ovl35
#define func_800F5608_ovl09 func_800FDB14_ovl35
#define func_800F56AC_ovl09 func_800FDBB8_ovl35
#include "shared/ovl09/func_800F5564_ovl09.c"
#undef func_800F5564_ovl09
#undef func_800F5608_ovl09
#undef func_800F56AC_ovl09

#define func_800EFC34_ovl12 func_800FDC64_ovl35
#include "shared/ovl12/func_800EFC34_ovl12.c"
#undef func_800EFC34_ovl12

#define D_800FB65C_ovl09 D_800FFC94_ovl35
#define D_800FB660_ovl09 D_800FFC98_ovl35

#define func_800F57B4_ovl09 func_800FDCC0_ovl35
#include "shared/ovl09/func_800F57B4_ovl09.c"
#undef func_800F57B4_ovl09
#undef D_800FB65C_ovl09
#undef D_800FB660_ovl09

#define D_800F203C_ovl12 D_800FF8FC_ovl35

#define func_800EFD94_ovl12 func_800FDDC0_ovl35
#include "shared/ovl12/func_800EFD94_ovl12.c"
#undef func_800EFD94_ovl12
#undef D_800F203C_ovl12

#define func_800F5918_ovl09 func_800FDE24_ovl35
#define D_800FAD58_ovl09 D_800FF860_ovl35
#define func_800F5954_ovl09 func_800FDE60_ovl35
#include "shared/ovl09/func_800F5918_ovl09.c"
#undef func_800F5918_ovl09
#undef func_800F5954_ovl09
#undef D_800FAD58_ovl09

#define D_800FADFC_ovl09 D_800FF904_ovl35

#define func_800F59B0_ovl09 func_800FDEBC_ovl35
#include "shared/ovl09/func_800F59B0_ovl09.c"
#undef func_800F59B0_ovl09
#undef D_800FADFC_ovl09

#define func_800F5A2C_ovl09 func_800FDF38_ovl35
#define func_800F5A88_ovl09 func_800FDF94_ovl35
#define D_800FAD58_ovl09 D_800FF860_ovl35
#define D_800FB61E_ovl09 D_800FFC56_ovl35
#define func_800F5B3C_ovl09 func_800FE048_ovl35
#include "shared/ovl09/func_800F5A2C_ovl09.c"
#undef func_800F5A2C_ovl09
#undef func_800F5A88_ovl09
#undef func_800F5B3C_ovl09
#undef D_800FAD58_ovl09
#undef D_800FB61E_ovl09

#define D_8007BD4C D_800FF914_ovl35

#define func_800532E0 func_800FE0DC_ovl35
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F5C0C_ovl09 func_800FE118_ovl35
#include "shared/ovl09/func_800F5C0C_ovl09.c"
#undef func_800F5C0C_ovl09

#define D_800F2058_ovl12 D_800FF924_ovl35

#define func_800F0198_ovl12 func_800FE1A8_ovl35
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#define D_800FB67C_ovl09 D_800FFCB4_ovl35
#define D_800FB680_ovl09 D_800FFCB8_ovl35

#define func_800F5CF0_ovl09 func_800FE1FC_ovl35
#include "shared/ovl09/func_800F5CF0_ovl09.c"
#undef func_800F5CF0_ovl09
#undef D_800FB67C_ovl09
#undef D_800FB680_ovl09

#define D_800F2058_ovl12 D_800FF92C_ovl35

#define func_800F0198_ovl12 func_800FE278_ovl35
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#define func_800F5DC0_ovl09 func_800FE2CC_ovl35
#define D_800FB626_ovl09 D_800FFC5E_ovl35
#define func_800F5E70_ovl09 func_800FE37C_ovl35
#define func_800F5ED0_ovl09 func_800FE3DC_ovl35
#define D_800FAD58_ovl09 D_800FF860_ovl35
#define D_800FB61E_ovl09 D_800FFC56_ovl35
#define func_800F5F2C_ovl09 func_800FE438_ovl35
#include "shared/ovl09/func_800F5DC0_ovl09.c"
#undef func_800F5DC0_ovl09
#undef func_800F5E70_ovl09
#undef D_800FB626_ovl09
#undef func_800F5ED0_ovl09
#undef func_800F5F2C_ovl09
#undef D_800FAD58_ovl09
#undef D_800FB61E_ovl09

#define D_800F2058_ovl12 D_800FF944_ovl35

#define func_800F0198_ovl12 func_800FE4C8_ovl35
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#define func_800F6010_ovl09 func_800FE51C_ovl35
#define D_800FB628_ovl09 D_800FFC60_ovl35
#define D_800FB62A_ovl09 D_800FFC62_ovl35
#define func_800F60D0_ovl09 func_800FE5DC_ovl35
#define D_800FAD58_ovl09 D_800FF860_ovl35
#define func_800F6150_ovl09 func_800FE65C_ovl35
#include "shared/ovl09/func_800F6010_ovl09.c"
#undef func_800F6010_ovl09
#undef func_800F60D0_ovl09
#undef D_800FB628_ovl09
#undef D_800FB62A_ovl09
#undef func_800F6150_ovl09
#undef D_800FAD58_ovl09

#define D_800F2058_ovl12 D_800FF958_ovl35

#define func_800F0198_ovl12 func_800FE6EC_ovl35
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
