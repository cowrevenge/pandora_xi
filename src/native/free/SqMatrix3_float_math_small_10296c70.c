/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296c70 */
#define XI_TYPED
#include "SqMatrix3_float_math_small_10296c70.h"

uintptr_t SqMatrix3_float_math_small(uint32_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    uintptr_t eax = 0u;
    uint32_t ecx;
    eax = arg1 + 8u;
    ecx = 3u;
L_10296c7c:;
    d1 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)((float *)eax)[-2]));
    ((float *)eax)[-2] = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)((float *)eax)[-1]));
    ((float *)eax)[-1] = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)(*((float *)eax))));
    *((float *)eax) = (float)((float)d3);
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((float *)eax) + (3));
        ecx = ecx - 1u;
        goto L_10296c7c;
    }
    eax = (uintptr_t)(((float *)eax) + (3));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix3_float_math_small(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)SqMatrix3_float_math_small((a0), (a2), (a3), (a4), (a5), (a6), (a7)))
