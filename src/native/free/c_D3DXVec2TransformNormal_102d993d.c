/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d993d */
#define XI_TYPED
#include "c_D3DXVec2TransformNormal_102d993d.h"

uintptr_t c_D3DXVec2TransformNormal(struct o_100033c0_v18 *arg1, struct o_10021280_v129 *arg2, struct o_102d993d_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_4)) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))));
    d2 = xi_fr(pnx_fcw, ((double)arg3->f_14) * ((double)arg2->f_4));
    d3 = xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_0));
    arg1->f_0 = (uint32_t)cow_f2bits(d1);
    d4 = (double)((float)xi_fr(pnx_fcw, d3 + d2));
    arg1->f_4 = (uint32_t)cow_f2bits(d4);
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec2TransformNormal(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)c_D3DXVec2TransformNormal((struct o_100033c0_v18 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (struct o_102d993d_2 *)(uintptr_t)(a2), (a3), (a4), (a5)))
