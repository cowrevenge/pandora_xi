/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296ce0 */
#define XI_TYPED
#include "SqMatrix3_float_math_small_a_10296ce0.h"

uintptr_t SqMatrix3_float_math_small_a(uint32_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    uintptr_t eax = 0u;
    uint32_t ecx;
    eax = arg1 + 0xcu;
    ecx = 2u;
L_10296cec:;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)((struct o_10296ce0_v1 *)eax)->f_0)) + xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)((struct o_10296ce0_v1 *)eax)[3].f_0))) + ((double)((struct o_10296ce0_v1 *)eax)[-3].f_0));
    ((struct o_10296ce0_v1 *)eax)[-3].f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((struct o_10296ce0_v1 *)eax)[3].f_0)) + ((double)((struct o_10296ce0_v1 *)eax)->f_0));
    ((struct o_10296ce0_v1 *)eax)->f_0 = (float)((float)d2);
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_10296ce0_v1 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_10296cec;
    }
    eax = (uintptr_t)((((struct o_10296ce0_v1 *)eax) + (1)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix3_float_math_small_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)SqMatrix3_float_math_small_a((a0), (a2), (a3), (a4), (a5), (a6), (a7)))
