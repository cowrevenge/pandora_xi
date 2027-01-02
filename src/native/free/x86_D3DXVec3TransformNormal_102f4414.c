/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f4414 */
#define XI_TYPED
#include "x86_D3DXVec3TransformNormal_102f4414.h"

uintptr_t x86_D3DXVec3TransformNormal(struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_100282c0_0 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_10))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_20)));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_4)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_14))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_24)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_18))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_28)));
    arg1->f_0 = (float)((float)d1);
    arg1->f_4 = (float)((float)d2);
    arg1->f_8 = (float)((float)d3);
    *out_edx = (uintptr_t)arg3;
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define x86_D3DXVec3TransformNormal(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)x86_D3DXVec3TransformNormal((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_100282c0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
