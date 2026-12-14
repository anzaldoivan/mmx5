#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl35.h"

#define D_800FB0B8_ovl09 D_800FFBC0_ovl35

#define func_800F6984_ovl09 func_800FEE90_ovl35
#include "shared/ovl09/func_800F6984_ovl09.c"
#undef func_800F6984_ovl09
#undef D_800FB0B8_ovl09

#define D_800EEBA0_ovl00 func_800FEF50_ovl35
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800FB0B8_ovl09 D_800FFBC0_ovl35

#define func_800F6A64_ovl09 func_800FEF70_ovl35
#include "shared/ovl09/func_800F6A64_ovl09.c"
#undef func_800F6A64_ovl09
#undef D_800FB0B8_ovl09

#define D_800EEBA0_ovl00 func_800FF030_ovl35
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800FB0B8_ovl09 D_800FFBC0_ovl35
#define func_800F6B44_ovl09 func_800FF050_ovl35
#define func_800F6BF4_ovl09 func_800FF100_ovl35
#include "shared/ovl09/func_800F6B44_ovl09.c"
#undef func_800F6B44_ovl09
#undef D_800FB0B8_ovl09
#undef func_800F6BF4_ovl09

#define D_800EEBA0_ovl00 func_800FF1F4_ovl35
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800FB0B8_ovl09 D_800FFBC0_ovl35
#define func_800F6D08_ovl09 func_800FF214_ovl35
#define func_800F6DB8_ovl09 func_800FF2C4_ovl35
#include "shared/ovl09/func_800F6D08_ovl09.c"
#undef func_800F6D08_ovl09
#undef D_800FB0B8_ovl09
#undef func_800F6DB8_ovl09

#define D_800EEBA0_ovl00 func_800FF3B8_ovl35
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800FF3D8_ovl35
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
