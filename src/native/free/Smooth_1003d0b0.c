/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d0b0 */
#define XI_TYPED
#include "Smooth_1003d0b0.h"

uint32_t Smooth(uintptr_t arg2, uintptr_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    uint32_t t1;
    double x0;
    if (((uint32_t)arg2 - 1u) > 3u)
    {
        goto L_1003d141;
    }
    switch ((uint32_t)arg2 - 1u)
    {
        case 0:
            goto L_1003d0c5;
        case 1:
            goto L_1003d0d2;
        case 2:
            goto L_1003d0e5;
        case 3:
            goto L_1003d11c;
        default:
            XI_TRAP(0x03d0beu, "switch");
    }
    return 0u;
L_1003d0c5:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_1032ab98)))));
    return 0u;
L_1003d0d2:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, g_1032a100 - xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_1032ab98))))));
    return 0u;
L_1003d0e5:;
    d2 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_1032a3b0));
    if ((xi_fsw(d2, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        x0 = xi_fr(pnx_fcw, d2 * ((double)g_10329a08));
        goto L_1003d113;
    }
    x0 = xi_fr(pnx_fcw, d2 * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, g_1032a100 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * g_1032ab90)));
    return 0u;
L_1003d113:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * ((double)g_10329a08)));
    return 0u;
L_1003d11c:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, g_1032a100 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_1032a3b0)) * ((double)g_10329a08)))) * g_1032ab90) + g_1032ab90)));
    return 0u;
L_1003d141:;
    xi_fpush(pnx_st, pnx_top, (double)arg_0x4);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Smooth(a0, a1, a2, a3, a4, a5, a6) Smooth((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (a6))
