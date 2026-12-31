/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181290 */
#define XI_TYPED
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181210_10181210.h"

uintptr_t VCalibrate2_fn_10181290(struct o_10181290_0 *self, uint32_t arg4, float *arg5, uintptr_t arg1, uintptr_t arg3, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx)
{
    XI_ENTER
    double d1;
    double d2;
    double d5;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    d1 = (double)arg_0x8;
    *arg5 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)g_10336788)));
    t3 = (XI_AT(-36) VCalibrate2_fn_10181210((struct o_10181210_0 *)self, (uintptr_t)arg5, arg1, cow_f2bits(d2), arg3, (uintptr_t)arg5, 0u, 0u, 0u, 0u, 0u, cow_f2bits(d2), arg4, pnx_st, pnx_top, 0u));
    t4 = (*out_ecx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
    }
    else
    {
        ecx = t4;
        d5 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)g_10336788)));
        t6 = (XI_AT(-36) VCalibrate2_fn_10181210((struct o_10181210_0 *)self, (uintptr_t)arg5, arg1, cow_f2bits(d5), arg3, (uintptr_t)arg5, 0u, 0u, 0u, 0u, 0u, cow_f2bits(d5), 0xc1700000u, pnx_st, pnx_top, 0u));
        eax = t6;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10181290(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) VCalibrate2_fn_10181290((struct o_10181290_0 *)(uintptr_t)(a0), (a1), (float *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))))
