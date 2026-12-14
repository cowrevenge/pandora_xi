/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031aee1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031aee1_1031aee1.h"

uint32_t fn_1031aee1(uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    uint32_t eax;
    const double xin0 = xi_st(pnx_st, pnx_top, 0);

    if (xi_frnd_cw(pnx_fcw, xin0) < xin0 || xi_frnd_cw(pnx_fcw, xin0) > xin0)
    {
        eax = 0u;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_frnd_cw(pnx_fcw, xin0), xin0, (*pnx_top), 0u, in_fswx);
        d1 = xi_fr(pnx_fcw, xin0 * (XI_GLOBAL(uint32_t, 0x103d0952u)));
        if (!(xi_frnd_cw(pnx_fcw, d1) < d1 || xi_frnd_cw(pnx_fcw, d1) > d1))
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
