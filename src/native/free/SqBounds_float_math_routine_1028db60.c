/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028db60 */
#define XI_TYPED
#include "SqBounds_float_math_routine_1028db60.h"

uint32_t SqBounds_float_math_routine(uintptr_t arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    uint32_t eax;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    double x0;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_100cfc10_v179 *)arg1)->f_c) - ((double)((struct o_100cfc10_v179 *)arg1)->f_0)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_100cfc10_v179 *)arg1)->f_10) - ((double)((struct o_100cfc10_v179 *)arg1)->f_4)));
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_100cfc10_v179 *)arg1)->f_14) - ((double)((struct o_100cfc10_v179 *)arg1)->f_8)));
    if (!(((double)g_103295d8) < d1))
    {
        eax = ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_103295d8, d1, (*pnx_top), 1u, in_fswx));
        loc_8_f = d2;
        loc_4_f = d3;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_103295d8, d1, (*pnx_top), 1u, in_fswx));
        loc_c_f = d1;
        loc_8_f = d2;
        loc_4_f = d3;
        x0 = (double)g_103295d8;
        x0 = loc_c_f;
    }
    if (!(x0 < loc_8_f))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_8_f, (*pnx_top), 1u, in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_8_f, (*pnx_top), 1u, in_fswx));
        x0 = loc_8_f;
    }
    if (!(x0 < loc_4_f))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 1u, in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 1u, in_fswx));
        x0 = loc_4_f;
    }
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBounds_float_math_routine(a0, a1, a2, a3, a4) SqBounds_float_math_routine((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
