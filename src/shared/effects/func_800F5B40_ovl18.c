#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl18.h"
#include "mmx5/object.h"

void func_800F5B40_ovl18(EffectObj* self) {
    if ((s8)((EffectObj*)self->ext.effect_11.unk14)->base.unk4 == 2) {
        self->base.unk4 = 2;
    }
    D_800F7F9C_ovl18[(s8)self->base.unk4](self);
}

void func_800F5B98_ovl18(EffectObj* obj) {
    g_playthrough_state.u[0x10D] = 0;
    g_playthrough_state.u[0x10E] = 0;
    if (((s8*)g_playthrough_state.u)[0x10] == 2) {
        func_800F5C70_ovl18(1);
        obj->base.unk4++;
    }
}

void func_800F5BEC_ovl18(EffectObj* arg0) {
    g_playthrough_state.u[0x10D] = 1;
    g_playthrough_state.u[0x10E] = 1;
    if (((signed char*)g_playthrough_state.u)[0x10] == 0) {
        func_800F5C70_ovl18(0);
        arg0->base.unk4--;
    }
}

void func_800F5C40_ovl18(u8* obj) {
    func_800F5C70_ovl18(0);
    ZeroObjectState(obj);
}

void func_800F5C70_ovl18(s32 a0) {
    u8 arg0 = a0;

    g_playthrough_state.u[0x11] = arg0;
    g_playthrough_state.u[0x14] = arg0;
    g_playthrough_state.u[0x16] = arg0;
    g_playthrough_state.u[0x17] = arg0;
}
