#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl00.h"
#include "mmx5/movement.h"
#include "mmx5/title.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl18.h"

#define D_800FC6A4_ovl01 D_800FAD48_ovl00

void func_800F2CE4_ovl00(MainObj*);
#define func_800F060C_ovl01 func_800F22E4_ovl00
#define func_800F074C_ovl01 func_800F2CE4_ovl00
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#include "shared/shots/func_800F2330_ovl00.c"

#define D_800FC6A4_ovl01 D_800FAD50_ovl00
void func_800F2CE4_ovl00(MainObj*);
#define func_800F060C_ovl01 func_800F23FC_ovl00
#define func_800F074C_ovl01 func_800F2CE4_ovl00
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#include "shared/shots/func_800F2448_ovl00.c"

#define D_800FC6A4_ovl01 D_800FAD60_ovl00

void func_800F2CE4_ovl00(MainObj*);
#define func_800F060C_ovl01 func_800F25E8_ovl00
#define func_800F074C_ovl01 func_800F2CE4_ovl00
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#include "shared/shots/func_800F2634_ovl00.c"

#define D_800FC6A4_ovl01 D_800FAD68_ovl00

void func_800F2CE4_ovl00(MainObj*);
#define func_800F060C_ovl01 func_800F2700_ovl00
#define func_800F074C_ovl01 func_800F2CE4_ovl00
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

#include "shared/shots/func_800F274C_ovl00.c"

#define D_800F75FC_ovl18 D_800FAD70_ovl00
#define animate_object func_800F2FC8_ovl00
#define is_on_screen func_800F2CE4_ovl00

#define func_800EF750_ovl18 func_800F281C_ovl00
#include "shared/ovl18/func_800EF750_ovl18.c"
#undef func_800EF750_ovl18
#undef D_800F75FC_ovl18
#undef animate_object
#undef is_on_screen

#include "shared/shots/func_800F2870_ovl00.c"

#include "shared/shots/func_800F28B4_ovl00.c"

#define D_8007BD4C D_800FAD78_ovl00

#define func_800532E0 func_800F28F0_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800F292C_ovl00.c"

#define D_800F75FC_ovl18 D_800FAD80_ovl00
#define animate_object func_800F2FC8_ovl00
#define is_on_screen func_800F2CE4_ovl00

#define func_800EF750_ovl18 func_800F2A18_ovl00
#include "shared/ovl18/func_800EF750_ovl18.c"
#undef func_800EF750_ovl18
#undef D_800F75FC_ovl18
#undef animate_object
#undef is_on_screen

#include "shared/shots/func_800F2A6C_ovl00.c"

#define func_800F28B4_ovl00 func_800F2AB0_ovl00
#include "shared/shots/func_800F28B4_ovl00.c"
#undef func_800F28B4_ovl00

#define D_8007BD4C D_800FAD88_ovl00

#define func_800532E0 func_800F2AEC_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800F2B28_ovl00.c"

#define D_8007BD4C D_800FAD98_ovl00

#define func_800532E0 func_800F2C30_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800F2C6C_ovl00.c"

extern void func_800F2038_ovl00();
#define D_800EEBA0_ovl00 func_800F2CC4_ovl00
#define func_8002D720 func_800F2038_ovl00
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/shots/func_800F2CE4_ovl00.c"

#define D_800F4844_ovl05 D_800FADBC_ovl00

#define func_800EEA80_ovl05 func_800F3524_ovl00
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/shots/func_800F3560_ovl00.c"

#define D_800EEBA0_ovl00 func_800F360C_ovl00
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
