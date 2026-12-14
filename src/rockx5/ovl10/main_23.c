#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/ovl10.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl00.h"

#define D_800FA214_ovl00 D_800FBE54_ovl10

#define func_800EEB64_ovl00 func_800F4B64_ovl10
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#include "shared/mains/main_23_ovl10.c"

#define D_8007BD4C D_800FBE60_ovl10

#define func_800532E0 func_800F4D48_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F4D84_ovl10.c"

#include "shared/mains/func_800F50E8_ovl10.c"

#include "shared/mains/func_800F5130_ovl10.c"

#define D_800EEC60_ovl00 func_800F523C_ovl10
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/mains/func_800F5244_ovl10.c"

#define D_8007BD4C D_800FBE98_ovl10

#define func_800532E0 func_800F533C_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F5454_ovl10.c"

#define D_8007BD4C D_800FBEAC_ovl10

#define func_800532E0 func_800F5784_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F57C0_ovl10.c"

#define D_8007BD4C D_800FBEB8_ovl10

#define func_800532E0 func_800F5958_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F5994_ovl10.c"

#define D_800EEC60_ovl00 func_800F5BCC_ovl10
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800FBE7C_ovl10 D_800FBECC_ovl10

#define func_800F50E8_ovl10 func_800F5BD4_ovl10
#include "shared/mains/func_800F50E8_ovl10.c"
#undef func_800F50E8_ovl10
#undef D_800FBE7C_ovl10

#include "shared/mains/func_800F5C1C_ovl10.c"

#define D_8007BD4C D_800FBEE0_ovl10

#define func_800532E0 func_800F5DA4_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F5DE0_ovl10.c"

#define D_8007BD4C D_800FBF00_ovl10

#define func_800532E0 func_800F5F84_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F5FC0_ovl10.c"

#define D_8007BD4C D_800FBF14_ovl10

#define func_800532E0 func_800F60BC_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F60F8_ovl10.c"

#define func_800EFCD8_ovl03 func_800F6250_ovl10
#include "shared/ovl03/func_800EFCD8_ovl03.c"
#undef func_800EFCD8_ovl03
