/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9656 */
#define XI_TYPED
#include "D3DXColorAdjustSaturation_102d9656.h"

uintptr_t D3DXColorAdjustSaturation(struct o_1001d000_1 *arg1, struct o_1001d000_1 *arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    uint32_t t5;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)g_10345da8)) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)g_10345db0))) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)g_10345dac)))) * ((double)arg_0xc)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)g_10345da8)) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)g_10345db0))) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)g_10345dac))));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)g_10345da8)) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)g_10345db0))) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)g_10345dac)));
    arg1->f_0 = (float)((float)d1);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) - d2) * ((double)arg_0xc)) + d2);
    arg1->f_4 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) - d2) * ((double)arg_0xc)) + d2);
    arg1->f_8 = (float)((float)d4);
    t5 = arg2->f_c;
    arg1->f_c = t5;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXColorAdjustSaturation(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DXColorAdjustSaturation((struct o_1001d000_1 *)(uintptr_t)(a0), (struct o_1001d000_1 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6)))
