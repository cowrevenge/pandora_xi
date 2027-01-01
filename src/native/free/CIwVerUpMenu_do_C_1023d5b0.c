/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d5b0 */
#define XI_TYPED
#include "CIwVerUpMenu_do_C_1023d5b0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uintptr_t CIwVerUpMenu_do_C(struct o_1023d5b0_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_1012f620_v20 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_14 == 1u)
    {
        eax = self->f_14;
        edx = 1u;
        goto L_1023d607;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = 1u;
        goto L_1023d607;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 1:
            goto L_1023d5ce;
        case 0:
            goto L_1023d5dc;
        case 2:
            ;
        case 3:
            ;
        case 8:
            goto L_1023d5f1;
        case 4:
            goto L_1023d5f9;
        case 5:
            ;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 1u;
            goto L_1023d607;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023d5ce:;
    if (self->f_18 == 0)
    {
        eax = self->f_18;
        edx = 1u;
        goto L_1023d607;
    }
    eax = self->f_18;
    self->f_18 = (uint32_t)((uint32_t)eax - 1u);
    *out_edx = 1u;
    return (uint32_t)eax - 1u;
L_1023d5dc:;
    if (self->f_18 == self->f_a5bc - 1u)
    {
        eax = self->f_18;
        edx = self->f_a5bc - 1u;
        goto L_1023d607;
    }
    eax = self->f_18;
    edx = self->f_a5bc - 1u;
    self->f_18 = (uint32_t)((uint32_t)eax + 1u);
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax + 1u;
L_1023d5f1:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = 1u;
    t5 = (XI_AT(-4) CTkMouse_fn_10037b30((void *)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_1023d5f9:;
    t2 = self->f_8;
    self->f_14 = 1u;
    t2->f_5d = (uint8_t)1u;
    *out_eax = (uintptr_t)t2;
    *out_edx = 1u;
    t3 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1023d607:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwVerUpMenu_do_C(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwVerUpMenu_do_C((struct o_1023d5b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
