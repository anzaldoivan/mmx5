#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl03.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl12.h"

#define D_8007BD4C D_800FA124_ovl03

#define func_800532E0 func_800F755C_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F54BC_ovl09 func_800F7598_ovl03
#include "shared/ovl09/func_800F54BC_ovl09.c"
#undef func_800F54BC_ovl09

#include "shared/ovl03/func_800F7640_ovl03.c"

#define func_800EFC34_ovl12 func_800F77FC_ovl03
#include "shared/ovl12/func_800EFC34_ovl12.c"
#undef func_800EFC34_ovl12

#include "shared/ovl03/func_800F7858_ovl03.c"

#define D_800F203C_ovl12 D_800FA13C_ovl03

#define func_800EFD94_ovl12 func_800F7950_ovl03
#include "shared/ovl12/func_800EFD94_ovl12.c"
#undef func_800EFD94_ovl12
#undef D_800F203C_ovl12

#include "shared/ovl03/func_800F79B4_ovl03.c"

#define D_800FADFC_ovl09 D_800FA144_ovl03

#define func_800F59B0_ovl09 func_800F7B3C_ovl03
#include "shared/ovl09/func_800F59B0_ovl09.c"
#undef func_800F59B0_ovl09
#undef D_800FADFC_ovl09

#include "shared/ovl03/func_800F7BB8_ovl03.c"

#define D_800F2058_ovl12 D_800FA158_ovl03

#define func_800F0198_ovl12 func_800F7D38_ovl03
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#include "shared/ovl03/func_800F7D8C_ovl03.c"

#define D_800F2058_ovl12 D_800FA178_ovl03

#define func_800F0198_ovl12 func_800F7E08_ovl03
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#define D_800F2058_ovl12 D_800FA190_ovl03

#define func_800F0198_ovl12 func_800F7E5C_ovl03
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800F7EB0_ovl03(MainObj* obj) {
    X5Tbl tbl = D_800EE9DC_ovl03;

    if (tbl.b[(s8)obj->base.unk7] != 0) {
        obj->y_speed = 0x30000;
    } else {
        obj->y_speed = -0x30000;
    }
    obj->base.unk6++;
    animate_object(obj);
    apply_object_motion(obj);
}

#define D_800F2058_ovl12 D_800FA1A4_ovl03

#define func_800F0198_ovl12 func_800F7F44_ovl03
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#include "shared/ovl03/func_800F7F98_ovl03.c"

#define func_800F63B4_ovl09 func_800F82DC_ovl03
#include "shared/ovl09/func_800F63B4_ovl09.c"
#undef func_800F63B4_ovl09

#include "shared/ovl03/func_800F8338_ovl03.c"

#define D_800FA214_ovl00 D_800FA1DC_ovl03

#define func_800EEB64_ovl00 func_800F8394_ovl03
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#include "shared/ovl03/func_800F83D0_ovl03.c"

#define func_800F0D00_ovl12 func_800F8494_ovl03
#include "shared/ovl12/func_800F0D00_ovl12.c"
#undef func_800F0D00_ovl12

#define func_800F6700_ovl09 func_800F8594_ovl03
#include "shared/ovl09/func_800F6700_ovl09.c"
#undef func_800F6700_ovl09

#include "shared/ovl03/func_800F866C_ovl03.c"

#define D_800EEBA0_ovl00 func_800F8754_ovl03
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F8774_ovl03
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F8794_ovl03
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F87B4_ovl03
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
