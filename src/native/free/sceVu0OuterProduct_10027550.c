/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027550 */
#define XI_TYPED
#include "sceVu0OuterProduct_10027550.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

uint32_t sceVu0OuterProduct(uintptr_t arg1, struct o_1001e6d0_1 *arg2, struct o_1001e6d0_1 *arg3, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_14;
    uintptr_t l_10;
    float l_c;
    float l_8;
    float l_4;
    double d1;
    double d2;
    double d3;
    uint32_t t4;
    uint32_t t5;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_4)) - xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_4))));
    l_c = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_0)) - xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_0))));
    l_8 = (float)((float)d2);
    l_10 = (uintptr_t)(&l_c);
    l_14 = arg1;
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_4)) - xi_fr(pnx_fcw, ((double)arg3->f_0) * ((double)arg2->f_4))));
    l_4 = (float)((float)d3);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    t4 = VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)arg1, (struct o_1000d950_0 *)(&l_c), out_eax, out_edx);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sceVu0OuterProduct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) sceVu0OuterProduct((uintptr_t)(uintptr_t)(a0), (struct o_1001e6d0_1 *)(uintptr_t)(a1), (struct o_1001e6d0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
