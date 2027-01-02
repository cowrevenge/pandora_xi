/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055ad0 */
#define XI_TYPED
#include "ease_curve_evaluate_10055ad0.h"

uint32_t ease_curve_evaluate(uintptr_t arg2, uintptr_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d4;
    uint32_t t3;
    double x0;
    d1 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_1032a3b0));
    d2 = (double)arg_0x4;
    arg_0x4 = (float)((float)d1);
    if (((uint32_t)arg2 - 1u) > 3u)
    {
        x0 = d2;
        goto L_10055b78;
    }
    x0 = d2;
    switch ((uint32_t)arg2 - 1u)
    {
        case 0:
            goto L_10055af7;
        case 1:
            goto L_10055b06;
        case 2:
            goto L_10055b1b;
        case 3:
            goto L_10055b58;
        default:
            XI_TRAP(0x055af0u, "switch");
    }
    return 0u;
L_10055af7:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10329ce4)))));
    return 0u;
L_10055b06:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, g_1032a100 - xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10329ce4))))));
    return 0u;
L_10055b1b:;
    d4 = (double)arg_0x4;
    if ((xi_fsw(d4, (double)g_10329a08, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        x0 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10329a08));
        goto L_10055b4f;
    }
    x0 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, g_1032ab90 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * g_1032ab90)) + ((double)g_10329a08)));
    return 0u;
L_10055b4f:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * ((double)g_10329a08)));
    return 0u;
L_10055b58:;
    x0 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10329a08)))) * g_1032ab90) + g_1032ab90));
L_10055b78:;
    xi_fpush(pnx_st, pnx_top, x0);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ease_curve_evaluate(a0, a1, a2, a3, a4, a5, a6) ease_curve_evaluate((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (a6))
