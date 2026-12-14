#include "types.h"
#include "mmx5/ovl23.h"

extern void update_main_objects(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800EECF4_ovl23(u8* arg0) {
    D_800EF298_ovl23[*(signed char*)(arg0 + 1)](arg0);
    update_main_objects();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}
