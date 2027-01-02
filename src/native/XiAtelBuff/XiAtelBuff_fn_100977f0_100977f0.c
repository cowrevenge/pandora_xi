/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100977f0 */
#define XI_TYPED
#include "XiAtelBuff_fn_100977f0_100977f0.h"
#include "XiAtelBuff_fn_100973f0_100973f0.h"

uintptr_t XiAtelBuff_fn_100977f0(struct o_100977f0_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        eax = self->f_120;
        edx = in_edx;
        goto L_10097822;
    }
    eax = self->f_120;
    if ((self->f_128_1 & 8u) != 0u)
    {
        edx = in_edx;
        goto L_10097822;
    }
    if (((int8_t)eax) >= 0)
    {
        edx = in_edx;
        goto L_10097825;
    }
    if (g_104807f5 == 0u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | g_104807f5;
        goto L_10097825;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | g_104807f5;
    if (self->f_12e_1 & 1u)
    {
        goto L_10097822;
    }
    if (((uint32_t)eax & 0x20000u) == 0u)
    {
        goto L_10097834;
    }
L_10097822:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10097825:;
    if ((((uint32_t)eax >> 8u) & 0xc0u) != 0u)
    {
        goto L_10097822;
    }
    if (((int8_t)self->f_130_1) < 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_130_1;
        goto L_10097822;
    }
L_10097834:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-4) XiAtelBuff_fn_100973f0(0u, (struct o_100973f0_1 *)self, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_100973f0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return (t1 & 0xffffff00u) | (((uint8_t)t1) == 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_100977f0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) XiAtelBuff_fn_100977f0((struct o_100977f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
