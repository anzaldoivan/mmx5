#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/ovl10.h"
#include "mmx5/ovl36.h"

#define func_800EFE70_ovl02 func_800FE2CC_ovl36
#define despawn_object ZeroObjectState
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02
#undef despawn_object

#define D_800FBF30_ovl10 D_800FEDF8_ovl36
#define D_800FBF38_ovl10 D_800FEE00_ovl36

#define func_800F7120_ovl10 func_800FE2EC_ovl36
#include "shared/ovl10/func_800F7120_ovl10.c"
#undef func_800F7120_ovl10
#undef D_800FBF30_ovl10
#undef D_800FBF38_ovl10

#define func_800EFE70_ovl02 func_800FE3E0_ovl36
#define despawn_object ZeroObjectState
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02
#undef despawn_object

#define D_800FBF3C_ovl10 D_800FEE04_ovl36

#define func_800F7234_ovl10 func_800FE400_ovl36
#include "shared/ovl10/func_800F7234_ovl10.c"
#undef func_800F7234_ovl10
#undef D_800FBF3C_ovl10

#define func_800EFE70_ovl02 func_800FE46C_ovl36
#define despawn_object ZeroObjectState
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02
#undef despawn_object

#define func_800F72C0_ovl10 func_800FE48C_ovl36
#define func_800F7354_ovl10 func_800FE520_ovl36
#define func_800F7458_ovl10 func_800FE624_ovl36
#include "shared/ovl10/func_800F72C0_ovl10.c"
#undef func_800F72C0_ovl10
#undef func_800F7354_ovl10
#undef func_800F7458_ovl10
