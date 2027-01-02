/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d94b7 */
#define XI_TYPED
#include "c_D3DXPlaneFromPointNormal_102d94b7.h"

uintptr_t c_D3DXPlaneFromPointNormal(struct o_1006e970_0 *arg1, struct o_10003890_v392 *arg2, struct o_10003890_v392 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d4;
    uint32_t t2;
    uint32_t t3;
    d1 = (double)arg3->f_0;
    arg1->f_0 = (float)((float)d1);
    t2 = *(uint32_t *)&arg3->f_4;
    arg1->f_4 = t2;
    t3 = *(uint32_t *)&arg3->f_8;
    arg1->f_8 = t3;
    d4 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_4)), xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_8)))), xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))));
    arg1->f_c = (float)((float)(-d4));
    *out_edx = (uintptr_t)arg2;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXPlaneFromPointNormal(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)c_D3DXPlaneFromPointNormal((struct o_1006e970_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
