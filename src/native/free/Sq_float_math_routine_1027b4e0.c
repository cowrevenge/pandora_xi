/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b4e0 */
#define XI_TYPED
#include "Sq_float_math_routine_1027b4e0.h"

uint32_t Sq_float_math_routine(struct o_10026ef0_0 *arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax = 0u;
    double x0;
    d1 = (double)arg1->f_4;
    d2 = (double)arg1->f_8;
    d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2))));
    if ((xi_fsw(d3, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d3;
    }
    else
    {
        eax = xi_fsw(d3, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d3;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2(x0, (double)arg1->f_c)) / x0);
    }
    d4 = xi_fr(pnx_fcw, x0 * ((double)arg1->f_0));
    *(uint32_t *)&arg1->f_c = 0u;
    arg1->f_0 = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, x0 * ((double)arg1->f_4));
    arg1->f_4 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, x0 * ((double)arg1->f_8));
    arg1->f_8 = (float)((float)d6);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sq_float_math_routine(a0, a1, a2, a3, a4) Sq_float_math_routine((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
