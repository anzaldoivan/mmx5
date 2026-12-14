#include "types.h"
#include "mmx5/ovl25.h"

extern void update_main_objects(void);
extern void func_800272B4(void);

void func_800EFF68_ovl25(u8* arg0) {
    D_800F0CE4_ovl25 = 1;
    D_800F0770_ovl25[*(signed char*)(arg0 + 1)](arg0);
    update_main_objects();
    func_800272B4();
}
