#include "types.h"
#include "mmx5/globals.h"

extern void func_8004F874(u8* obj);
extern void func_8004F730(u8* obj);
extern void charge_muzzle_flash_fade(u8* obj);

void func_8004F6DC(u8* obj) {
    animate_object(obj);
    func_8004F874(obj);
    if (((s8*)obj)[5] == 0) {
        func_8004F730(obj);
    } else {
        charge_muzzle_flash_fade(obj);
    }
}
