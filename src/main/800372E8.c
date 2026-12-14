#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80037838.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/player.c:player_hurt, AGPL-3.0; proven shared with X6 by exact signature 94a81587fc1f (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define ANIMATED_OBJECT(object) ((X4_Obj*)(object))

void player_hurt(X4_Obj* self) {
    animate_object(ANIMATED_OBJECT(self));
    D_80074744[M2C_FIELD(self, s8*, 0x63)](self);
}
#undef M2C_FIELD
#undef ANIMATED_OBJECT

extern void func_8003763C(PlayerObj* arg0);
extern void func_8003CEDC(u8* arg0, s32 arg1);
extern void refresh_player_palette(u8* obj);
extern void func_8003AA4C(u8* arg0);
extern void func_8003CFA8(u8* arg0);

void func_80037330(u8* arg0) {
    func_8003763C(arg0);
    if (((s8*)arg0)[2] == 0) {
        if (arg0[0x47] == 0xEC) {
            func_8003CEDC(arg0, 0x52);
        } else {
            refresh_player_palette(arg0);
        }
    }
    if (((s8*)arg0)[0x61] == 0x3C) {
        func_8003AA4C(arg0);
        if (((s8*)arg0)[0xD3] != 0) {
            arg0[0xA4] = 0;
            arg0[0x61] = 0;
        } else {
            func_8003CFA8(arg0);
            ((s8*)arg0)[0xA4] = -1;
        }
    }
}

extern void func_8003763C(PlayerObj* arg0);
extern void func_8003D344(void* arg0);
extern void player_enter_idle(u8* arg0);
extern void func_8003A94C(u8* obj);
extern void func_8003CFA8(u8* arg0);

void func_800373D0(u8* obj) {
    func_8003763C(obj);
    func_8003D344(obj);
    if (*(s8*)(obj + 6) == 0) {
        obj[6] = obj[6] + 1;
        return;
    }
    if (*(s8*)(obj + 0x67) != 0 && (obj[0x89] & 8)) {
        obj[0x67] = 0;
        if (obj[0x15] != 0) {
            *(s32*)(obj + 0x20) = -0x8000;
        } else {
            *(s32*)(obj + 0x20) = 0x8000;
        }
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
    }
    if (*(s8*)(obj + 0x61) == 0x3C) {
        if (obj[0x89] & 8) {
            obj[0x67] = 0;
            player_enter_idle(obj);
        } else if (*(s32*)(obj + 0x2C) != 0) {
            func_8003B33C(obj, 0xB);
            *(s8*)(obj + 0x67) = -1;
            obj[5] = 7;
            obj[6] = 0;
        } else {
            func_8003A94C(obj);
        }
        if (*(s8*)(obj + 0xD3) != 0) {
            obj[0xA4] = 0;
            obj[0x61] = 0;
            return;
        }
        func_8003CFA8(obj);
        *(s8*)(obj + 0xA4) = -1;
    }
}

extern void func_800376EC(PlayerObj* arg0);
extern void func_8003D344(void* arg0);
extern void func_8003A94C(u8* obj);
extern void func_8003CFA8(u8* arg0);

void func_800374FC(u8* arg0) {
    func_800376EC(arg0);
    func_8003D344(arg0);
    if (((s8*)arg0)[6] == 0) {
        arg0[6]++;
    } else if (((s8*)arg0)[0x61] == 0x3C) {
        func_8003A94C(arg0);
        if (((s8*)arg0)[0xD3] != 0) {
            arg0[0xA4] = 0;
            arg0[0x61] = 0;
        } else {
            func_8003CFA8(arg0);
            ((s8*)arg0)[0xA4] = -1;
        }
    }
}

extern void func_8003AA4C(u8* arg0);

void func_80037588(u8* arg0) {
    s8 state;

    if (*(u16*)(arg0 + 0x7C) & 2) {
        arg0[0x15] = 0;
    }
    if (*(u16*)(arg0 + 0x7C) & 1) {
        arg0[0x15] = 0x40;
    }
    state = arg0[0xCA];
    if (state > 0) {
        return;
    }
    if (state == 0) {
        arg0[0xA4] = 0;
        func_8003AA4C(arg0);
    } else if (state == -1) {
        func_8003B33C(arg0, 0x25);
        ((s8*)arg0)[0xCA] = -2;
    } else if (((s8*)arg0)[0x46] < 0) {
        func_8003B33C(arg0, 0x24);
        arg0[0xCA] = 1;
    }
}

void func_8003763C(PlayerObj* arg0) {
    if ((s8)arg0->unkD4 != 0) {
        return;
    }
    if (arg0->unk20 != 0) {
        s32 mask;
        if (arg0->unk20 > 0) {
            mask = 1;
        } else {
            mask = 2;
        }
        if (arg0->unk89 & mask) {
            arg0->unk20 = 0;
            arg0->unk28 = 0;
        }
    }
    apply_object_motion(arg0);
    if (arg0->facing != 0) {
        if (arg0->unk20 > 0) {
            arg0->unk20 = 0;
            arg0->unk28 = 0;
        }
    } else if (arg0->unk20 < 0) {
        arg0->unk20 = 0;
        arg0->unk28 = 0;
    }
}

void func_800376EC(PlayerObj* arg0) {
    if ((s8)arg0->unkD4 != 0) {
        return;
    }
    if (arg0->unk20 != 0) {
        s32 mask;
        if (arg0->unk20 > 0) {
            mask = 1;
        } else {
            mask = 2;
        }
        if (arg0->unk89 & mask) {
            arg0->unk20 = 0;
            arg0->unk24 = 0;
            arg0->unk28 = 0;
        }
    }
    apply_object_motion(arg0);
    if (arg0->facing != 0) {
        if (arg0->unk20 > 0) {
            arg0->unk20 = 0;
            arg0->unk28 = 0;
        }
    } else if (arg0->unk20 < 0) {
        arg0->unk20 = 0;
        arg0->unk28 = 0;
    }
}

extern void func_8003A418(u8* a0);
extern void func_8003A874(u8* obj);
extern void func_8003B1A8(u8* a0);
extern void func_8003CD08(u8* obj);

void func_800377A0(u8* obj) {
    if (g_playthrough_state.s[0xF] != 0) {
        func_8003B1A8(obj);
        return;
    }
    if (*(s8*)(obj + 0xD0) > 0 && *(s8*)(obj + 0xD1) == 0x17) {
        func_8003A418(obj);
        return;
    }
    if (*(s8*)(obj + 0xD5) == 0) {
        func_8003CD08(obj);
        func_8003A874(obj);
        obj[0x86] = 1;
        g_playthrough_state.s[0x1C] = 0;
        return;
    }
    if (*(s8*)(obj + 6) == 0) {
        func_8003B33C(obj, obj[0xD8]);
        obj[6]++;
    }
    animate_object(obj);
}

void func_800378C8(u8* arg0);
void func_8003797C(u8* arg0);

void func_80037888(EffectObj* arg0) {
    if ((*(signed char*)&arg0->base.unk6) == 0) {
        func_800378C8(arg0);
    } else {
        func_8003797C(arg0);
    }
}

extern void func_8003A70C(u8* obj);
extern void func_8003CD08(u8* obj);

void func_800378C8(u8* obj) {
    if (((s8*)obj)[0xD4] == 0) {
        func_8003CD08(obj);
        if (obj[0x89] & 8) {
            obj[0x67] = 0;
            func_8003A70C(obj);
        } else {
            func_8003B33C(obj, 0xB);
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x28) = 0;
            *(s32*)(obj + 0x24) = 0;
            ((s8*)obj)[0x67] = -1;
            *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x110);
            obj[6]++;
        }
        obj[0x84] = 0;
        obj[0x86] = 0;
    } else if (((s8*)obj)[0x67] == 0) {
        animate_object(obj);
    }
}

extern void player_enter_land(PlayerObj* obj);
extern void func_8003D344(void* arg0);

void func_8003797C(u8* obj) {
    func_80043B88(obj);
    if (obj[0x89] & 8) {
        player_enter_land(obj);
    } else {
        animate_object(obj);
        apply_object_motion(obj);
        func_8003D344(obj);
    }
}
