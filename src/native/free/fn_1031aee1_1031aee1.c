/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031aee1 */
#define XI_TYPED
#include "fn_1031aee1_1031aee1.h"

uint32_t fn_1031aee1(uintptr_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    uint32_t eax;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    if ((xi_frnd_cw(pnx_fcw, xin0) < xin0) || (xi_frnd_cw(pnx_fcw, xin0) > xin0))
    {
        eax = 0u;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(xi_frnd_cw(pnx_fcw, xin0), xin0, (*pnx_top), 0u, in_fswx));
        d1 = xi_fr(pnx_fcw, xin0 * g_103d0952);
        if (!((xi_frnd_cw(pnx_fcw, d1) < d1) || (xi_frnd_cw(pnx_fcw, d1) > d1)))
        {
            eax = 2u;
        }
        else
        {
            eax = 1u;
        }
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031aee1(a0, a1, a2, a3, a4) fn_1031aee1((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
