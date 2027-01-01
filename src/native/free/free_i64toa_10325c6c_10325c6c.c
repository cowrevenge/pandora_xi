/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325c6c */
#define XI_TYPED
#include "free_i64toa_10325c6c_10325c6c.h"
#include "x64toa_10325c9d.h"

void free_i64toa_10325c6c(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    if (param_4 != 0xau)
    {
        eax = 0u;
    }
    else
    {
        if (((int32_t)param_2) > 0)
        {
            eax = 0u;
        }
        else
        {
            if (((int32_t)param_2) < 0)
            {
                goto L_10325c83;
            }
            if (1u)
            {
                eax = 0u;
                goto L_10325c86;
            }
        L_10325c83:;
            eax = 1u;
        }
    }
L_10325c86:;
    *out_edx = in_edx;
    (x64toa((*out_ecx), param_4, param_1, param_2, (*out_edx), param_3, eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    reg_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_i64toa_10325c6c(a0, a1, a2, a3, a4, a5, a6) free_i64toa_10325c6c((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
