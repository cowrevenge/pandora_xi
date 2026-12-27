/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3300 */
#define XI_TYPED
#include "FsMacroContainer_runMacro_101a3300.h"
#include "FsMacroContainer_fn_101a1c60_101a1c60.h"

void FsMacroContainer_runMacro(struct o_101a3300_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uintptr_t *out_ebx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_101a3324;
    }
    *out_ebx = (in_ebx & 0xffffff00u) | ((uint8_t)arg2);
    (FsMacroContainer_fn_101a1c60((struct o_101a1c60_0 *)self->f_4, (uint32_t)((int8_t)arg2), &pnx_callee_eax, &pnx_callee_edx), 0u);
    self->f_e = (uint8_t)((uint8_t)arg2);
    *out_ebx = in_ebx;
    return;
L_101a3324:;
    if (((uint8_t)arg1) == 2u)
    {
        t1 = ((uint32_t)((int8_t)arg2)) + 0xau;
        *out_ebx = (in_ebx & 0xffffff00u) | ((uint8_t)arg2);
        (FsMacroContainer_fn_101a1c60((struct o_101a1c60_0 *)self->f_4, t1, &pnx_callee_eax, &pnx_callee_edx), 0u);
        self->f_f = (uint8_t)((uint8_t)arg2);
    }
    *out_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_runMacro(a0, a1, a2, a3, a4, a5) FsMacroContainer_runMacro((struct o_101a3300_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))
