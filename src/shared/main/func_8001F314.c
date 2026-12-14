#include "types.h"
#include "mmx5/globals.h"

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_8001F314(u8* arg0) {
    D_80070F2C[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    func_8002BD8C();
    func_800272B4();
}
