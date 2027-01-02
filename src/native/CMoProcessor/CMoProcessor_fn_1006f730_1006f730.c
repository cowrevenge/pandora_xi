/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006f730 */
#define XI_TYPED
#include "CMoProcessor_fn_1006f730_1006f730.h"

uintptr_t CMoProcessor_fn_1006f730(struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    double x0;
    d1 = (double)arg2->f_4;
    d2 = (double)arg2->f_8;
    d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2))));
    if (d3 == ((double)g_103295d8))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d3;
        goto L_1006f784;
    }
    x0 = d3;
    d4 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    d5 = xi_fr(pnx_fcw, d4 * ((double)arg2->f_0));
    arg1->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, d4 * ((double)arg2->f_4));
    arg1->f_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, d4 * ((double)arg2->f_8));
    arg1->f_8 = (float)((float)d7);
    return (uintptr_t)arg1;
L_1006f784:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006f730(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006f730((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6)))
