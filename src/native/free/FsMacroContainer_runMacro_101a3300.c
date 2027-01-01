/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3300 */
#define XI_TYPED
#include "FsMacroContainer_runMacro_101a3300.h"
#include "FsMacroContainer_fn_101a1c60_101a1c60.h"

uint32_t FsMacroContainer_runMacro(struct o_101a3300_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_ebx, uintptr_t *out_ebx, uint32_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_101a3324;
    }
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg2);
    reg_eax = (uint32_t)((int8_t)arg2);
    {
        pnx_callee_eax = reg_eax;
        t1 = (FsMacroContainer_fn_101a1c60((struct o_101a1c60_0 *)self->f_4, (uint32_t)((int8_t)arg2), &pnx_callee_eax, &reg_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
    self->f_e = (uint8_t)((uint8_t)arg2);
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    return eax;
L_101a3324:;
    if (((uint8_t)arg1) != 2u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        t2 = ((uint32_t)((int8_t)arg2)) + 0xau;
        *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg2);
        reg_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        {
            pnx_callee_eax = reg_eax;
            t3 = (FsMacroContainer_fn_101a1c60((struct o_101a1c60_0 *)self->f_4, t2, &pnx_callee_eax, &reg_edx), (uint32_t)pnx_callee_eax);
        }
        eax = t3;
        self->f_f = (uint8_t)((uint8_t)arg2);
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_runMacro(a0, a1, a2, a3, a4, a5, a6) FsMacroContainer_runMacro((struct o_101a3300_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (a6))
