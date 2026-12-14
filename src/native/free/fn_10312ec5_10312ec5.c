/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312ec5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312ec5_10312ec5.h"

void fn_10312ec5(uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    uint32_t eax;
    const double xin0 = xi_st(pnx_st, pnx_top, 0);

    if (xi_frnd_cw(pnx_fcw, xin0) < xin0 || xi_frnd_cw(pnx_fcw, xin0) > xin0) goto L_10312eea;
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_frnd_cw(pnx_fcw, xin0), xin0, (*pnx_top), 0u, in_fswx);
    d1 = xi_fr(pnx_fcw, xin0 * (XI_GLOBAL(uint32_t, 0x103cffc0u)));
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
L_10312eea: ;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}
