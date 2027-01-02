/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d64f1 */
#define XI_TYPED
#include "c_D3DXVec3Hermite_102d64f1.h"

uintptr_t c_D3DXVec3Hermite(struct o_10003890_v392 *arg4, struct o_10003890_v392 *arg5, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_10003890_v392 *arg3, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    d1 = (double)arg_0x18;
    d2 = xi_fr(pnx_fcw, ((double)arg_0x18) * xi_fr(pnx_fcw, d1 * d1));
    d3 = xi_fr(pnx_fcw, d1 * d1);
    d4 = xi_fr(pnx_fcw, d2 + d2);
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 - xi_fr(pnx_fcw, d3 * ((double)g_10329d38))) + ((double)g_1032961c)));
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 - xi_fr(pnx_fcw, d3 + d3)) + ((double)arg_0x18)));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)g_10329d38)) - d4);
    arg_0x18 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, d2 - d3);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d6 * ((double)arg3->f_0))) + xi_fr(pnx_fcw, ((double)arg_0x18) * ((double)arg4->f_0))) + xi_fr(pnx_fcw, d8 * ((double)arg5->f_0)));
    arg1->f_0 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)arg5->f_4)) + xi_fr(pnx_fcw, ((double)arg_0x18) * ((double)arg4->f_4))) + xi_fr(pnx_fcw, d6 * ((double)arg3->f_4))) + xi_fr(pnx_fcw, d5 * ((double)arg2->f_4)));
    arg1->f_4 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)arg5->f_8)) + xi_fr(pnx_fcw, ((double)arg_0x18) * ((double)arg4->f_8))) + xi_fr(pnx_fcw, d6 * ((double)arg3->f_8))) + xi_fr(pnx_fcw, d5 * ((double)arg2->f_8)));
    arg1->f_8 = (float)((float)d11);
    *out_edx = (uintptr_t)arg3;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec3Hermite(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)c_D3DXVec3Hermite((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (struct o_10003890_v392 *)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
