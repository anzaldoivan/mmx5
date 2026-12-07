#include "types.h"
#include "mmx5/object.h"

extern signed char g_scene_page;
extern void (*D_80070B10[])(signed char*);

void func_80019FD0(signed char* arg0) {
    if (g_scene_page == 0) {
        clear_object_slot();
    } else {
        D_80070B10[arg0[4]](arg0);
    }
}
