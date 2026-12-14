#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

extern void func_80054FE4(Class5Obj* obj);
extern void func_80055718(Class5Obj* obj);
extern void func_80032F70(Class5Obj* obj);
extern void func_8003240C(Class5Obj* obj);
extern void func_800326BC(Class5Obj* obj);
extern void func_8003258C(Class5Obj* obj);

void func_80055450(Class5Obj* obj) {
    u8* src;
    u8 n;
    u16 t;

    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    if (obj->base.unk2 != 0x10) {
        if (*(s8*)&obj->base.unk4 == 0) {
            func_80054FE4(obj);
            return;
        }
        func_80055718(obj);
        return;
    }
    src = obj->ext.class5_1A.unk7C;
    if (*(s8*)src == 0) {
        ZeroObjectState(obj);
        return;
    }
    n = obj->base.unk4;
    if (*(s8*)&obj->base.unk4 == 0) {
        obj->unk68 = D_8007C364;
        obj->unk54.p = D_8007C36C;
        obj->ext.class5_1A.unkA2 = 1;
        obj->unk58 = D_800767E0;
        obj->unk75 = 1;
        obj->base.x_pos.u.hi = *(u16*)(src + 0xA);
        t = *(u16*)(src + 0xE);
        obj->base.unk4 = n + 1;
        obj->base.y_pos.u.hi = t - 0x4E;
    }
    func_80032F70(obj);
    func_80033024(obj);
    func_8003240C(obj);
    func_800326BC(obj);
    func_8003258C(obj);
}
