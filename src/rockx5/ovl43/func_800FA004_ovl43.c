#include "types.h"

#include "types.h"

extern void (*D_800FA38C_ovl43[])(u8*);
extern void func_800223E4(void);
extern void func_80022618(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA004_ovl43(u8* arg0) {
    D_800FA38C_ovl43[*(signed char*)(arg0 + 1)](arg0);
    func_800223E4();
    func_80022618();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void func_800FA078_ovl43(u8*);
extern void start_virus_scene_bgm_ovl43(u8*);
extern void func_800FA128_ovl43(u8*);
extern void func_800FA1B0_ovl43(u8*);
extern void func_800FA230_ovl43(u8*);
extern void func_800FA2C0_ovl43(u8*);
extern void func_800FA30C_ovl43(u8*);

void (*D_800FA38C_ovl43[])(u8*) = {
    func_800FA078_ovl43, start_virus_scene_bgm_ovl43, func_800FA128_ovl43,
    func_800FA1B0_ovl43, func_800FA230_ovl43,         func_800FA2C0_ovl43,
    func_800FA30C_ovl43,
};
