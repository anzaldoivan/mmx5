#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl28.h"

void func_800F4C50_ovl28(VisualObj* obj) {
    u8* parent = obj->ext.visual_13.unk50;

    obj->ext.visual_13.unk47 = parent[0x47];
    obj->ext.visual_13.unk15 = parent[0x15];
    obj->ext.visual_13.unk38 = *(s32*)(parent + 0x38);
    obj->ext.visual_13.unk3C = *(s32*)(parent + 0x3C);
    obj->ext.visual_13.unk18 = obj->base.x_pos.val;
    obj->ext.visual_13.unk1C = obj->base.y_pos.val;
    if (*(signed char*)&obj->base.unk4 == 0) {
        if (*(signed char*)(parent + 0x9A) != 0) {
            if (*(signed char*)(parent + 0x9A) > 0) {
                obj->base.on_screen = 1;
                obj->ext.visual_13.unk54 = 3;
                obj->ext.visual_13.unk56 = 8;
                obj->ext.visual_13.unk58 = (5 - obj->base.unk2) * 2;
                obj->base.x_pos.val = *(s32*)(parent + 0x8);
                obj->base.y_pos.val = *(s32*)(parent + 0xC);
                obj->base.unk4 = 1;
                obj->base.unk5 = 0;
            } else {
                parent[0x9A] = 0;
            }
        }
    } else if (*(signed char*)(parent + 0x9A) == 0) {
        obj->base.on_screen = 0;
        obj->base.unk4 = 0;
    } else {
        D_800FE36C_ovl28[*(signed char*)&obj->base.unk5](obj, parent);
    }
    if (*(signed char*)(parent + 4) == 2) {
        ZeroObjectState(obj);
    }
}
