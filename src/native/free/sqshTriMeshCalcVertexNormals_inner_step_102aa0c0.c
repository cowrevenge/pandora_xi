/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aa0c0 */
#define XI_TYPED
#include "sqshTriMeshCalcVertexNormals_inner_step_102aa0c0.h"

void sqshTriMeshCalcVertexNormals_inner_step(struct o_102aa0c0_0 *arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d8;
    double d9;
    struct o_10167f50_v484 *t7;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_54->a_0[(int32_t)arg3].f_0) - ((double)arg4->f_54->a_0[(int32_t)arg1].f_0)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_54->a_0[(int32_t)arg3].f_4) - ((double)arg4->f_54->a_0[(int32_t)arg1].f_4)));
    d3 = xi_fr(pnx_fcw, ((double)arg4->f_54->a_0[(int32_t)arg3].f_8) - ((double)arg4->f_54->a_0[(int32_t)arg1].f_8));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)arg4->f_54->a_0[(int32_t)arg2].f_4) - ((double)arg4->f_54->a_0[(int32_t)arg1].f_4))) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, ((double)arg4->f_54->a_0[(int32_t)arg2].f_8) - ((double)arg4->f_54->a_0[(int32_t)arg1].f_8))));
    d5 = xi_fr(pnx_fcw, ((double)arg4->f_54->a_0[(int32_t)arg2].f_0) - ((double)arg4->f_54->a_0[(int32_t)arg1].f_0));
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg4->f_54->a_0[(int32_t)arg2].f_8) - ((double)arg4->f_54->a_0[(int32_t)arg1].f_8))) - xi_fr(pnx_fcw, d5 * d3)));
    t7 = arg4->f_58;
    d8 = xi_fr(pnx_fcw, ((double)((float)d4)) + ((double)arg4->f_58->a_0[(int32_t)arg1].f_0));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg4->f_54->a_0[(int32_t)arg2].f_4) - ((double)arg4->f_54->a_0[(int32_t)arg1].f_4))));
    t7->a_0[(int32_t)arg1].f_0 = (float)((float)d8);
    d10 = xi_fr(pnx_fcw, d6 + ((double)t7->a_0[(int32_t)arg1].f_4));
    t7->a_0[(int32_t)arg1].f_4 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, d9 + ((double)t7->a_0[(int32_t)arg1].f_8));
    t7->a_0[(int32_t)arg1].f_8 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, ((double)((float)d4)) + ((double)t7->a_0[(int32_t)arg2].f_0));
    t7->a_0[(int32_t)arg2].f_0 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, d6 + ((double)t7->a_0[(int32_t)arg2].f_4));
    t7->a_0[(int32_t)arg2].f_4 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, d9 + ((double)t7->a_0[(int32_t)arg2].f_8));
    t7->a_0[(int32_t)arg2].f_8 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, ((double)((float)d4)) + ((double)t7->a_0[(int32_t)arg3].f_0));
    t7->a_0[(int32_t)arg3].f_0 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, d6 + ((double)t7->a_0[(int32_t)arg3].f_4));
    t7->a_0[(int32_t)arg3].f_4 = (float)((float)d16);
    d17 = xi_fr(pnx_fcw, d9 + ((double)t7->a_0[(int32_t)arg3].f_8));
    t7->a_0[(int32_t)arg3].f_8 = (float)((float)d17);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriMeshCalcVertexNormals_inner_step(a0, a1, a2, a3, a4, a5, a6) sqshTriMeshCalcVertexNormals_inner_step((struct o_102aa0c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6))
