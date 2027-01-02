/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016cb60 */
#define XI_TYPED
#include "ZoneMapLoad_TriangleNormal_1016cb60.h"

uintptr_t ZoneMapLoad_TriangleNormal(struct o_1016cb60_0 *arg1, uintptr_t arg2, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    double loc_14_f;
    double loc_18_f;
    double x0;
    double x1;
    double x2;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_38->f_0) - ((double)((struct o_10003890_v392 *)arg1->f_30)->f_0)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_38->f_4) - ((double)((struct o_10003890_v392 *)arg1->f_30)->f_4)));
    d3 = xi_fr(pnx_fcw, ((double)arg1->f_38->f_8) - ((double)((struct o_10003890_v392 *)arg1->f_30)->f_8));
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)arg1->f_34->f_4) - ((double)((struct o_10003890_v392 *)arg1->f_30)->f_4))) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, ((double)arg1->f_34->f_8) - ((double)((struct o_10003890_v392 *)arg1->f_30)->f_8)))));
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg1->f_34->f_8) - ((double)((struct o_10003890_v392 *)arg1->f_30)->f_8))) - xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)arg1->f_34->f_0) - ((double)((struct o_10003890_v392 *)arg1->f_30)->f_0)))));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_34->f_0) - ((double)((struct o_10003890_v392 *)arg1->f_30)->f_0)) * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg1->f_34->f_4) - ((double)((struct o_10003890_v392 *)arg1->f_30)->f_4))));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * d6) + xi_fr(pnx_fcw, d5 * d5)) + xi_fr(pnx_fcw, d4 * d4));
    if (d7 != ((double)g_103295d8))
    {
        loc_18_f = d4;
        loc_14_f = d5;
        x1 = d7;
        x0 = d6;
        goto L_1016cbfb;
    }
    eax = ((uint32_t)arg1->f_30 & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    x1 = d7;
    x0 = d6;
    return eax & 0xffffff00u;
L_1016cbfb:;
    if (arg2 == 0)
    {
        x2 = xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(x1))));
        x1 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(x1)));
        goto L_1016cc2c;
    }
    x2 = xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(x1))));
    x1 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(x1)));
    arg1->f_24 = (float)((float)x2);
    arg1->f_28 = (float)((float)xi_fr(pnx_fcw, loc_14_f * x1));
    arg1->f_2c = (float)((float)xi_fr(pnx_fcw, x1 * x0));
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
L_1016cc2c:;
    arg1->f_24 = (float)((float)(-x2));
    arg1->f_28 = (float)((float)(-xi_fr(pnx_fcw, loc_14_f * x1)));
    arg1->f_2c = (float)((float)(-xi_fr(pnx_fcw, x1 * x0)));
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_TriangleNormal(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)ZoneMapLoad_TriangleNormal((struct o_1016cb60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
