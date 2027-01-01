/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f860 */
#define XI_TYPED
#include "CIwHnCancel_OnKeyDown_1023f860.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uintptr_t CIwHnCancel_OnKeyDown(struct o_1023f860_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx = (*out_edx);
    struct o_1012f620_v20 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1012f620_v20 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_14 == 1u)
    {
        eax = self->f_14;
        edx = 1u;
        goto L_1023f893;
    }
    if (((uint32_t)((int16_t)arg1)) == 2u)
    {
        goto L_1023f87e;
    }
    if ((((uint32_t)((int16_t)arg1)) - 2u) == 3u)
    {
        goto L_1023f896;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = 1u;
        goto L_1023f893;
    }
L_1023f87e:;
    t4 = self->f_8;
    t4->f_5d = (uint8_t)1u;
    self->f_14 = 1u;
    self->f_18 = 0u;
    *out_eax = (uintptr_t)t4;
    *out_edx = 1u;
    t5 = (XI_AT(-4) CTkMouse_fn_10037b30((void *)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1023f893:;
    *out_edx = edx;
    return eax;
L_1023f896:;
    t1 = self->f_8;
    t1->f_5d = (uint8_t)1u;
    self->f_14 = 1u;
    self->f_18 = 1u;
    *out_eax = (uintptr_t)t1;
    *out_edx = 1u;
    t2 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnCancel_OnKeyDown(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwHnCancel_OnKeyDown((struct o_1023f860_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
