/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008f2a0 */
#define XI_TYPED
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"

uintptr_t XiAtelBuff_ReqExecHitCheck(struct o_1008f2a0_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t eax;
    struct o_1008f2a0_v3 *ecx;
    uint32_t edx;
    uint32_t t1;
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        goto L_1008f2d8;
    }
    if (((uint32_t)((int8_t)self->f_ee)) > 8u)
    {
        goto L_1008f2d8;
    }
    eax = (uint32_t)((int8_t)self->f_ee);
    switch (eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            edx = 0u;
            goto L_1008f2c6;
        case 3:
            ;
        case 4:
            ;
        case 5:
            goto L_1008f2d8;
        default:
            XI_TRAP(0u, "switch");
    }
    return (uint32_t)reg_eax;
L_1008f2c6:;
    if (self->f_a0 == 0)
    {
        goto L_1008f2d8;
    }
    ecx = self->f_a0;
    *out_edx = edx;
    reg_eax = XI_CALL_AT(0, (uintptr_t)ecx->f_0->a_0[3].f_18_4, 0x17u, (uintptr_t)ecx->f_0, (uintptr_t)ecx, (uintptr_t)edx, 0u);
    return reg_eax;
L_1008f2d8:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ReqExecHitCheck(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) XiAtelBuff_ReqExecHitCheck((struct o_1008f2a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
