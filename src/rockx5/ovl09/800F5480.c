#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "mmx5/ovl09.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl12.h"
#include "mmx5/ovl35.h"

#define D_8007BD4C D_800FADD0_ovl09

#define func_800532E0 func_800F5480_ovl09
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl09/func_800F54BC_ovl09.c"

#include "shared/ovl09/func_800F5564_ovl09.c"

#define func_800EFC34_ovl12 func_800F5758_ovl09
#include "shared/ovl12/func_800EFC34_ovl12.c"
#undef func_800EFC34_ovl12

#include "shared/ovl09/func_800F57B4_ovl09.c"

#define D_800F203C_ovl12 D_800FADF4_ovl09

#define func_800EFD94_ovl12 func_800F58B4_ovl09
#include "shared/ovl12/func_800EFD94_ovl12.c"
#undef func_800EFD94_ovl12
#undef D_800F203C_ovl12

#include "shared/ovl09/func_800F5918_ovl09.c"

#include "shared/ovl09/func_800F59B0_ovl09.c"

#include "shared/ovl09/func_800F5A2C_ovl09.c"

#define D_8007BD4C D_800FAE0C_ovl09

#define func_800532E0 func_800F5BD0_ovl09
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl09/func_800F5C0C_ovl09.c"

#define D_800F2058_ovl12 D_800FAE1C_ovl09

#define func_800F0198_ovl12 func_800F5C9C_ovl09
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#include "shared/ovl09/func_800F5CF0_ovl09.c"

#define D_800F2058_ovl12 D_800FAE24_ovl09

#define func_800F0198_ovl12 func_800F5D6C_ovl09
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#include "shared/ovl09/func_800F5DC0_ovl09.c"

#define D_800F2058_ovl12 D_800FAE3C_ovl09

#define func_800F0198_ovl12 func_800F5FBC_ovl09
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#include "shared/ovl09/func_800F6010_ovl09.c"

#define D_800F2058_ovl12 D_800FAE50_ovl09

#define func_800F0198_ovl12 func_800F61E0_ovl09
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#include "shared/ovl09/func_800F6234_ovl09.c"

#include "shared/ovl09/func_800F62C8_ovl09.c"

#include "shared/ovl09/func_800F63B4_ovl09.c"

#include "shared/ovl09/func_800F6410_ovl09.c"

#define D_800FA214_ovl00 D_800FAE78_ovl09

#define func_800EEB64_ovl00 func_800F6540_ovl09
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#include "shared/ovl09/func_800F657C_ovl09.c"

#define func_800F0D00_ovl12 func_800F6600_ovl09
#include "shared/ovl12/func_800F0D00_ovl12.c"
#undef func_800F0D00_ovl12

#include "shared/ovl09/func_800F6700_ovl09.c"

#define D_800FFBC0_ovl35 D_800FB0B8_ovl09
#define func_800FECE4_ovl35 func_800F67D8_ovl09
#include "shared/ovl35/func_800FECE4_ovl35.c"
#undef func_800FECE4_ovl35
#undef D_800FFBC0_ovl35

#define D_800EEBA0_ovl00 func_800F6964_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl09/func_800F6984_ovl09.c"

#define D_800EEBA0_ovl00 func_800F6A44_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl09/func_800F6A64_ovl09.c"

#define D_800EEBA0_ovl00 func_800F6B24_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl09/func_800F6B44_ovl09.c"

#define D_800EEBA0_ovl00 func_800F6CE8_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl09/func_800F6D08_ovl09.c"

#define D_800EEBA0_ovl00 func_800F6EAC_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F6ECC_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl09/func_800F6EEC_ovl09.c"

#define D_800EEBA0_ovl00 func_800F6FC0_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
