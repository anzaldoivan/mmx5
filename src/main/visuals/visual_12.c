#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "addr.h"
#include "mmx5/visuals.h"

void func_80051104(VisualObj* obj) {
    PlayerObj* g;
    u8* sp;
    u8 st;
    s32 off;

    g = &g_Player;
    if (g->action != 0x23) {
        ZeroObjectState(obj);
        return;
    }
    st = obj->base.unk4;
    if ((*(s8*)&obj->base.unk4) == 0) {
        sp = D_1F80001C.bytes;
        off = *(s32*)(sp + 0x1C);
        obj->ext.visual_12.unk40 = 0x500;
        obj->ext.visual_12.unk42 = 0x7802;
        obj->ext.visual_12.unk16 = 3;
        obj->ext.visual_12.unk5C = 0;
        obj->base.unk4 = st + 1;
        obj->ext.visual_12.unk3C = sp + off;
    }
    obj->ext.visual_12.unk47 = g->unk47 - 0x2F;
    obj->ext.visual_12.unk15 = g->facing;
    obj->base.x_pos.val = g->x_pos.val;
    obj->base.y_pos.val = g->y_pos.val;
    if ((*(s8*)&obj->ext.visual_12.unk5C) == 0) {
        obj->ext.visual_12.unk5C = 8;
        play_sound(0, 0x1F, obj);
    } else {
        obj->ext.visual_12.unk5C--;
    }
    func_8002D9EC(obj, 0x28, 0x28);
}

void func_80051204(VisualObj* p) {
    switch (p->base.unk2) {
    case 1:
        p->ext.visual_12.unk1A -= 4;
        p->ext.visual_12.unk22 -= 4;
        p->ext.visual_12.unk2A -= 4;
        p->ext.visual_12.unk32 -= 4;
        if (p->ext.visual_12.unk1A <= D_8007B816 + p->ext.visual_12.unk48) {
            p->base.unk5 = 5;
        }
        return;
    case 2:
        p->ext.visual_12.unk1A += 4;
        p->ext.visual_12.unk22 += 4;
        p->ext.visual_12.unk2A += 4;
        p->ext.visual_12.unk32 += 4;
        if (p->ext.visual_12.unk1A < D_8007B822 + p->ext.visual_12.unk48) {
            return;
        }
        p->base.unk5 = 5;
        break;
    case 3:
    case 4:
        p->ext.visual_12.unk1A -= 4;
        p->ext.visual_12.unk22 -= 4;
        p->ext.visual_12.unk2A += 4;
        p->ext.visual_12.unk32 += 4;
        if (D_8007B814[p->base.unk2 - 1][1] + p->ext.visual_12.unk48 <
            p->ext.visual_12.unk1A) {
            return;
        }
        p->base.unk5 = 5;
        break;
    }
}

void func_80051370(VisualObj* p) {
    if (D_80091C45 != 4) {
        return;
    }
    switch (p->base.unk2) {
    case 1:
        p->ext.visual_12.unk1A += 4;
        p->ext.visual_12.unk22 += 4;
        p->ext.visual_12.unk2A += 4;
        p->ext.visual_12.unk32 += 4;
        if (p->ext.visual_12.unk1A < D_8007B846 + p->ext.visual_12.unk48) {
            return;
        }
        p->base.unk5++;
        break;
    case 2:
        p->ext.visual_12.unk1A -= 4;
        p->ext.visual_12.unk22 -= 4;
        p->ext.visual_12.unk2A -= 4;
        p->ext.visual_12.unk32 -= 4;
        if (p->ext.visual_12.unk1A > D_8007B852 + p->ext.visual_12.unk48) {
            return;
        }
        p->base.unk5++;
        break;
    case 3:
    case 4:
        p->ext.visual_12.unk1A += 4;
        p->ext.visual_12.unk22 += 4;
        p->ext.visual_12.unk2A -= 4;
        p->ext.visual_12.unk32 -= 4;
        if (p->ext.visual_12.unk1A <
            D_8007B814[p->base.unk2 + 3][1] + p->ext.visual_12.unk48) {
            return;
        }
        p->base.unk4++;
        break;
    }
}

void func_80051508(VisualObj* a0) {
    u16 t;

    a0->ext.visual_main_11.unk37 = -1;
    a0->base.on_screen = 1;
    a0->base.unk4++;
    a0->base.x_pos.val = 0;
    a0->base.y_pos.val = 0;
    if (a0->base.unk2 == 0) {
        a0->ext.visual_main_11.unk34 = 0x11;
        a0->ext.visual_main_11.unk36 = 0x11;
        t = a0->ext.visual_main_11.unk48;
        a0->ext.visual_main_11.unk16 = 0x120;
        a0->ext.visual_main_11.unk1E = 0x120;
        a0->ext.visual_main_11.unk26 = 0x120;
        a0->ext.visual_main_11.unk2E = 0x120;
        a0->base.unk5 = 0;
        a0->ext.visual_main_11.unk3C = 0x40000;
        a0->ext.visual_main_11.unk1A = t + 0x16;
        a0->ext.visual_main_11.unk22 = t + 0x16;
        a0->ext.visual_main_11.unk2A = t + 0x60;
        a0->ext.visual_main_11.unk32 = t + 0x60;
    }
}

void func_80051588(VisualObj* p) {
    s32 x = p->ext.visual_main_12.unk14;
    s32 v = p->ext.visual_main_12.unk3C;
    x -= v;
    p->ext.visual_main_12.unk14 = x;
    p->ext.visual_main_12.unk2C -= v;
    p->ext.visual_main_12.unk3C = v + 0x8000;
    if (x < 0x300000) {
        p->base.unk5++;
    }
}

void func_800515DC(VisualObj* arg0) {
    arg0->base.unk5++;
}

void func_800515F0(VisualObj* arg0) {
    u8* p = D_80091C38;

    if (p[0xD] == 4 && *(s16*)(p + 0xA) < 0x1E) {
        *(s32*)&arg0->ext.visual_12.unk3C = 0x40000;
        arg0->base.unk5++;
    }
}

void func_80051634(VisualObj* obj) {
    obj->ext.visual_main_12.unk1C -= obj->ext.visual_main_12.unk3C;
    obj->ext.visual_main_12.unk24 -= obj->ext.visual_main_12.unk3C;
    obj->ext.visual_main_12.unk3C += 0x8000;
    if (obj->ext.visual_main_12.unk1C <= obj->ext.visual_main_12.unk14) {
        obj->ext.visual_main_12.unk1C = obj->ext.visual_main_12.unk14;
        obj->base.unk5 = 6;
        obj->ext.visual_main_12.unk24 = obj->ext.visual_main_12.unk2C;
    }
}

void func_80051688(VisualObj* p) {
    p->ext.visual_main_11.unk16 += 8;
    p->ext.visual_main_11.unk1E -= 8;
    p->ext.visual_main_11.unk26 -= 8;
    p->ext.visual_main_11.unk2E += 8;
    if (p->ext.visual_main_11.unk16 >= p->ext.visual_main_11.unk1E) {
        p->ext.visual_main_11.unk16 = p->ext.visual_main_11.unk1E;
        p->ext.visual_main_11.unk2E = p->ext.visual_main_11.unk26;
        p->base.unk4++;
    }
}

void func_800516EC(VisualObj* obj) {
    if (D_80091C44 == 0) {
        obj->base.unk4++;
    } else {
        D_8007B91C[(*(s8*)&obj->base.unk5)](obj);
    }
}
