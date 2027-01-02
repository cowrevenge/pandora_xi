/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070870 */
#define XI_TYPED
#include "Vec3_Length_FPU_10070870.h"

uintptr_t Vec3_Length_FPU(struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    d1 = (double)arg2->f_4;
    d2 = (double)arg2->f_8;
    d3 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)))));
    d4 = xi_fr(pnx_fcw, d3 * ((double)arg2->f_0));
    arg1->f_0 = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, d3 * ((double)arg2->f_4));
    arg1->f_4 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, d3 * ((double)arg2->f_8));
    arg1->f_8 = (float)((float)d6);
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec3_Length_FPU(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Vec3_Length_FPU((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (a3), (a4)))
