/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d580 */
#define XI_TYPED
#include "CMoProcessor_CMoProcessor_LengthSafe_1006d580.h"

uint32_t CMoProcessor_CMoProcessor_LengthSafe(uintptr_t arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    uint32_t eax;
    double x0;
    d1 = (double)((struct o_10003890_v392 *)arg1)->f_4;
    d2 = (double)((struct o_10003890_v392 *)arg1)->f_8;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg1)->f_0) * ((double)((struct o_10003890_v392 *)arg1)->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2));
    if (d3 != g_1032a108)
    {
        eax = ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, g_1032a108, (*pnx_top), 1u, in_fswx));
        x0 = d3;
        goto L_1006d5bc;
    }
    eax = ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, g_1032a108, (*pnx_top), 1u, in_fswx));
    x0 = d3;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_1006d5bc:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(x0)));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_CMoProcessor_LengthSafe(a0, a1, a2, a3, a4) CMoProcessor_CMoProcessor_LengthSafe((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
