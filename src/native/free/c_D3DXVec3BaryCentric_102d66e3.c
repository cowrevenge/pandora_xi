/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d66e3 */
#define XI_TYPED
#include "c_D3DXVec3BaryCentric_102d66e3.h"

void c_D3DXVec3BaryCentric(struct o_102d66e3_0 *arg4, struct o_102d66e3_1 *arg1, struct o_102d66e3_2 *arg2, struct o_102d66e3_3 *arg3, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_102d66e3_3 **out_edx)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_0) - ((double)arg2->f_0)) * ((double)arg_0x14)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_0) - ((double)arg2->f_0)) * ((double)arg_0x18))) + ((double)arg2->f_0));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_4) - ((double)arg2->f_4)) * ((double)arg_0x14)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_4) - ((double)arg2->f_4)) * ((double)arg_0x18))) + ((double)arg2->f_4));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_8) - ((double)arg2->f_8)) * ((double)arg_0x14)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_8) - ((double)arg2->f_8)) * ((double)arg_0x18))) + ((double)arg2->f_8));
    arg1->f_8 = (float)((float)d3);
    *out_edx = arg3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec3BaryCentric(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) c_D3DXVec3BaryCentric((struct o_102d66e3_0 *)(uintptr_t)(a0), (struct o_102d66e3_1 *)(uintptr_t)(a1), (struct o_102d66e3_2 *)(uintptr_t)(a2), (struct o_102d66e3_3 *)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (a9), (struct o_102d66e3_3 **)(uintptr_t)(a10))
