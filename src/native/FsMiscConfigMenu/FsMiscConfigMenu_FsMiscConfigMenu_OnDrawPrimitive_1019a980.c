/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMiscConfigMenu_FsMiscConfigMenu_OnDrawPrimitive_1019a980.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "FsKeyLayoutMenu_OnDrawPrimitive_10196a90.h"
#include "menu_conf3win_fn_1019ae80_1019ae80.h"

uint32_t FsMiscConfigMenu_FsMiscConfigMenu_OnDrawPrimitive(struct FsMiscConfigMenu *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (self->field_0x34);
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FsKeyLayoutMenu_OnDrawPrimitive(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 5u, t1, 1u, 2u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    t4 = (self->field_0x38);
    t5 = FsConfigMenu_DrawButtonShape(XI_PTRP(unsigned char *, self), t4, 3u, 4u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (self->field_0x40);
    *out_edx = t6;
    (FsKeyLayoutMenu_OnDrawPrimitive(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 6u, t6, 7u, 8u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    t8 = (self->field_0x44);
    *out_eax = t8;
    t9 = FsConfigMenu_DrawButtonShape(XI_PTRP(unsigned char *, self), t8, 0xau, 9u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (self->field_0x24) - 0x19u;
    t11 = (self->field_0x48) - 0x19u;
    t12 = (t9 & 0xffffff00u) | (self->field_0x20) == 1u;
    *out_edx = (t11 & 0xffffff00u) | (self->field_0x20);
    t13 = (self->field_0x20);
    t14 = (FsGameConfigMenu_do_DrawButtonShape(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), t10, 0x19u, 0xbu, t12, t11, (pnx_sp0_src - 0x1cu), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t15 = (*out_edx);
    t16 = (self->field_0x4c);
    t17 = (menu_conf3win_fn_1019ae80(XI_PTRP(struct menu_conf3win *, self), t16, 0xdu, 0xcu, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_edi), (*out_eax));
    t18 = (self->field_0x54);
    *out_edx = t18;
    t19 = FsConfigMenu_DrawButtonShape(XI_PTRP(unsigned char *, self), t18, 0xeu, 0xfu, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
    return 0u;
}
