/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017100 */
#define XI_TYPED
#include "GammaRamp_GetChannelSamples_10017100.h"

uintptr_t GammaRamp_GetChannelSamples(struct o_10017100_0 *self, struct o_10005a40_v6653 *arg2, struct o_10005a40_v6653 *arg3, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d4;
    double d6;
    uint32_t t1;
    uint32_t t3;
    uintptr_t t5;
    t1 = self->f_f4_2;
    d2 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329e8c));
    ((struct o_10005a40_v6653 *)arg_0x4)->f_0 = (float)((float)d2);
    t3 = self->f_2ec_2;
    arg_0x4 = t3;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e8c));
    arg2->f_0 = (float)((float)d4);
    t5 = self->f_504_2;
    arg_0x4 = t5;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_10329e8c));
    arg3->f_0 = (float)((float)d6);
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GammaRamp_GetChannelSamples(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)GammaRamp_GetChannelSamples((struct o_10017100_0 *)(uintptr_t)(a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7)))
