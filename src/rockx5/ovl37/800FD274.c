#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl11.h"
#include "mmx5/ovl37.h"

#define D_800F4FC8_ovl05 D_800FDC70_ovl37

#define func_800EF244_ovl05 func_800FD274_ovl37
#include "shared/mains/func_800EF244_ovl05.c"
#undef func_800EF244_ovl05
#undef D_800F4FC8_ovl05

#define D_800F9D1C_ovl11 D_800FD950_ovl37
#define D_800F9D20_ovl11 D_800FD954_ovl37
#define D_800F9D24_ovl11 D_800FD958_ovl37
#define D_800F9D3C_ovl11 D_800FD970_ovl37

#define func_800F8298_ovl11 func_800FD2D0_ovl37
#include "shared/shots/func_800F8298_ovl11.c"
#undef func_800F8298_ovl11
#undef D_800F9D1C_ovl11
#undef D_800F9D20_ovl11
#undef D_800F9D24_ovl11
#undef D_800F9D3C_ovl11

#define func_800EFFE4_ovl04 func_800FD3B0_ovl37
#include "shared/mains/func_800EFFE4_ovl04.c"
#undef func_800EFFE4_ovl04

#define func_800F838C_ovl11 func_800FD3C4_ovl37
#include "shared/shots/func_800F838C_ovl11.c"
#undef func_800F838C_ovl11

#define func_800F19C8_ovl04 func_800FD458_ovl37
#include "shared/mains/func_800F19C8_ovl04.c"
#undef func_800F19C8_ovl04

#define D_8007BD4C D_800FDC38_ovl37

#define func_800532E0 func_800FD468_ovl37
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F846C_ovl11 func_800FD4A4_ovl37
#define func_800F84BC_ovl11 func_800FD4F4_ovl37
#define func_800F8534_ovl11 func_800FD56C_ovl37
#include "shared/shots/func_800F846C_ovl11.c"
#undef func_800F846C_ovl11
#undef func_800F84BC_ovl11
#undef func_800F8534_ovl11

#define D_8007BD4C D_800FDC44_ovl37

#define func_800532E0 func_800FD580_ovl37
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F8584_ovl11 func_800FD5BC_ovl37
#define func_800F85BC_ovl11 func_800FD5F4_ovl37
#include "shared/shots/func_800F8584_ovl11.c"
#undef func_800F8584_ovl11
#undef func_800F85BC_ovl11

#define D_800EEC60_ovl00 func_800FD640_ovl37
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
