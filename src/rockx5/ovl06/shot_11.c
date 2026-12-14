#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "addr.h"
#include "mmx5/ovl06.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/ovl05.h"

#define func_800F02E4_ovl05 func_800FAA74_ovl06
#define apply_object_motion animate_object
#include "shared/class4/func_800F02E4_ovl05.c"
#undef func_800F02E4_ovl05
#undef apply_object_motion

#define func_800F9C9C_ovl06 func_800FAAB8_ovl06
#include "shared/ovl06/func_800F9C9C_ovl06.c"
#undef func_800F9C9C_ovl06

#include "shared/shots/func_800FAB14_ovl06.c"

#define D_8007BD4C D_800FF668_ovl06

#define func_800532E0 func_800FACF4_ovl06
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800FAD30_ovl06.c"

#define func_800F5C58_ovl27 func_800FAEF8_ovl06
#include "shared/mains/func_800F5C58_ovl27.c"
#undef func_800F5C58_ovl27

#define func_800FA3D8_ovl27 func_800FAF28_ovl06
#include "shared/ovl27/func_800FA3D8_ovl27.c"
#undef func_800FA3D8_ovl27

#include "shared/shots/func_800FAF38_ovl06.c"

#define D_800F4844_ovl05 D_800FF6B4_ovl06

#define func_800EEA80_ovl05 func_800FB480_ovl06
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/shots/func_800FB4BC_ovl06.c"

#define D_800EEBA0_ovl00 func_800FB584_ovl06
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/shots/func_800FB5A4_ovl06.c"

#define D_8007BD4C D_800FF6D8_ovl06

#define func_800532E0 func_800FB664_ovl06
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800FB6A0_ovl06.c"

#define D_8007BD4C D_800FF6E4_ovl06

#define func_800532E0 func_800FB840_ovl06
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/shot_11_ovl06.c"

#define D_8007BD4C D_800FF6EC_ovl06

#define func_800532E0 func_800FB998_ovl06
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800FB9D4_ovl06.c"

#define D_8007BD4C D_800FF6F8_ovl06

#define func_800532E0 func_800FBAF4_ovl06
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800FBB30_ovl06.c"

#define D_8007BD4C D_800FF704_ovl06

#define func_800532E0 func_800FBC44_ovl06
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800FBC80_ovl06.c"

#define D_800F4844_ovl05 D_800FF72C_ovl06

#define func_800EEA80_ovl05 func_800FBFFC_ovl06
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/shots/func_800FC038_ovl06.c"

#define D_800EEBA0_ovl00 func_800FC098_ovl06
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/shots/func_800FC0B8_ovl06.c"
