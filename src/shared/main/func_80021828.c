#include "types.h"
#include "mmx5/globals.h"

extern void update_main_objects(void);
extern void func_80024698(void);
extern void func_800176DC(void);

void func_80021828(u8* arg0) {
    D_8007110C[*(signed char*)(arg0 + 1)](arg0);
    update_main_objects();
    func_80024698();
    func_800176DC();
}
