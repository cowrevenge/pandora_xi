/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c4f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwLicenceMenu_OnKeyDown_1023c4f0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uintptr_t CIwLicenceMenu_OnKeyDown(struct o_1023c4f0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_1023c290_v22 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->a_0[0].f_1c_4 == 1u)
    {
        eax = self->a_0[0].f_1c_4;
        edx = 1u;
        goto L_1023c539;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = 1u;
        goto L_1023c539;
    }
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            ;
        case 1:
            ;
        case 6:
            goto L_1023c519;
        case 2:
            goto L_1023c522;
        case 3:
            ;
        case 4:
            ;
        case 5:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = 1u;
            goto L_1023c539;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023c519:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = 1u;
    t6 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1023c522:;
    t2 = *(struct o_1023c290_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    self->a_0[0].f_1c_4 = 1u;
    t2->f_5d = (uint8_t)1u;
    t3 = ((uint32_t)((int16_t)arg2)) - 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = t3;
    *out_eax = (uintptr_t)t2;
    *out_edx = t3;
    t4 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_1023c539:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwLicenceMenu_OnKeyDown(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CIwLicenceMenu_OnKeyDown((struct o_1023c4f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
