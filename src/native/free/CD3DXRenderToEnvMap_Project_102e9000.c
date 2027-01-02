/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e9000 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_Project_102e9000.h"

void CD3DXRenderToEnvMap_Project(uintptr_t arg4, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    if (arg3 == 2u)
    {
        d11 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)g_10329a08)) + ((double)g_10329a08))));
        d12 = (double)g_10329a08;
        arg1->f_8 = (float)((float)d11);
        d13 = xi_fr(pnx_fcw, d12 / d11);
        d14 = xi_fr(pnx_fcw, d13 * ((double)arg2->f_0));
        arg1->f_0 = (float)((float)d14);
        d15 = xi_fr(pnx_fcw, d13 * ((double)arg2->f_4));
        arg1->f_4 = (float)((float)d15);
    }
    else
    {
        if (arg3 == 3u)
        {
            goto L_102e905d;
        }
        if (arg3 != 4u)
        {
            goto L_102e90a9;
        }
        if (arg4 != 0)
        {
            x1 = (double)arg2->f_8;
            x0 = (double)g_10329a08;
            goto L_102e9041;
        }
        x1 = (double)arg2->f_8;
        x0 = (double)g_10329a08;
        d1 = xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + ((double)g_1032961c)) * x0));
        d2 = xi_fr(pnx_fcw, d1 * ((double)arg2->f_0));
        arg1->f_0 = (float)((float)d2);
        d3 = xi_fr(pnx_fcw, d1 * ((double)arg2->f_4));
        arg1->f_4 = (float)((float)d3);
    L_102e9073:;
        t9 = *(uint32_t *)&arg2->f_8;
        *(uint32_t *)&arg1->f_8 = t9;
    }
L_102e90a9:;
    return;
L_102e9041:;
    d4 = xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, x1 * x0)));
    d5 = xi_fr(pnx_fcw, d4 * ((double)arg2->f_0));
    arg1->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, d4 * ((double)arg2->f_4));
    arg1->f_4 = (float)((float)d6);
L_102e9053:;
    d10 = (double)arg2->f_8;
    arg1->f_8 = (float)((float)(-d10));
    goto L_102e90a9;
L_102e905d:;
    d7 = (double)arg2->f_0;
    arg1->f_0 = (float)((float)d7);
    t8 = *(uint32_t *)&arg2->f_4;
    *(uint32_t *)&arg1->f_4 = t8;
    if (arg4 != 0)
    {
        goto L_102e9053;
    }
    goto L_102e9073;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_Project(a0, a1, a2, a3, a4, a5, a6) CD3DXRenderToEnvMap_Project((uintptr_t)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6))
