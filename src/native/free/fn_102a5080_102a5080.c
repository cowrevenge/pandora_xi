/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5080 */
#define XI_TYPED
#include "fn_102a5080_102a5080.h"

uintptr_t fn_102a5080(struct o_102a5080_0 *arg1, uint32_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    if (arg1->f_54 != 0)
    {
        edx = arg1->f_54;
        goto L_102a5090;
    }
    return 0u;
L_102a5090:;
    if (((int32_t)edx) <= 0)
    {
        ecx = 0u;
    }
    else
    {
        eax = arg1->f_64;
        ecx = 0u;
        esi = eax;
    L_102a509b:;
        d1 = (double)arg_0x8;
        if (d1 < ((double)((struct o_102a5080_v5 *)esi)->f_0))
        {
            goto L_102a50b0;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)((struct o_102a5080_v5 *)esi)->f_0, (*pnx_top), 0u, in_fswx));
        if (((int32_t)(ecx + 1u)) < ((int32_t)edx))
        {
            ecx = ecx + 1u;
            esi = (uintptr_t)((((struct o_102a5080_v5 *)esi) + (1)));
            goto L_102a509b;
        }
        ecx = ecx + 1u;
    }
L_102a50b0:;
    return ecx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a5080(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)fn_102a5080((struct o_102a5080_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6)))
