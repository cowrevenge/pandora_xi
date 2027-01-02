/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199fd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWindowConfigMenuSubC_DrawCursor_10199fd0.h"
#include "config_get_value_10193850.h"

void FsWindowConfigMenuSubC_DrawCursor(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    eax = 0u;
L_10199fd6:;
    t1 = ((struct o_10379ed4 *)&g_10379ed0.a_0[1])->a_0[(int32_t)((uint32_t)eax)].f_0;
    if (t1 == param_1)
    {
        goto L_10199ff1;
    }
    if ((((uint32_t)eax) + 1u) < 5u)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_10199fd6;
    }
    eax = ((uint32_t)eax) + 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t2 = (config_get_value(param_1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10199ff1:;
    t4 = *(uintptr_t *)(r_10379ed0 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t5 = (config_get_value(t4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubC_DrawCursor(a0, a1, a2, a3) FsWindowConfigMenuSubC_DrawCursor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
