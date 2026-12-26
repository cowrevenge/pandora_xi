/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e90ad */
#define XI_TYPED
#include "D3DXVec2Lerp_102e90ad.h"

void D3DXVec2Lerp(struct o_102e90ad_0 *arg1, struct o_102e90ad_1 *arg2, struct o_102e90ad_2 *arg3, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_102e90ad_2 **out_edx)
{
    double d1;
    double d2;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_0) - ((double)arg2->f_0)) * ((double)arg_0x10)) + ((double)arg2->f_0));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_4) - ((double)arg2->f_4)) * ((double)arg_0x10)) + ((double)arg2->f_4));
    arg1->f_4 = (float)((float)d2);
    *out_edx = arg3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXVec2Lerp(a0, a1, a2, a3, a4, a5, a6, a7, a8) D3DXVec2Lerp((struct o_102e90ad_0 *)(uintptr_t)(a0), (struct o_102e90ad_1 *)(uintptr_t)(a1), (struct o_102e90ad_2 *)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (struct o_102e90ad_2 **)(uintptr_t)(a8))
