#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl11.h"

#define D_800F4FC8_ovl05 D_800FA03C_ovl11

#define func_800EF244_ovl05 func_800F823C_ovl11
#include "shared/mains/func_800EF244_ovl05.c"
#undef func_800EF244_ovl05
#undef D_800F4FC8_ovl05

#include "shared/shots/func_800F8298_ovl11.c"

#define func_800EFFE4_ovl04 func_800F8378_ovl11
#include "shared/mains/func_800EFFE4_ovl04.c"
#undef func_800EFFE4_ovl04

#include "shared/shots/func_800F838C_ovl11.c"

#define func_800F19C8_ovl04 func_800F8420_ovl11
#include "shared/mains/func_800F19C8_ovl04.c"
#undef func_800F19C8_ovl04

#define D_8007BD4C D_800FA004_ovl11

#define func_800532E0 func_800F8430_ovl11
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800F846C_ovl11.c"

#define D_8007BD4C D_800FA010_ovl11

#define func_800532E0 func_800F8548_ovl11
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800F8584_ovl11.c"

#define D_800EEC60_ovl00 func_800F8608_ovl11
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
