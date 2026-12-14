/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_twoToTOS_1031b180_1031b180.h"

uint32_t free_twoToTOS_1031b180(uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
const double xin0 = xi_st(pnx_st, pnx_top, 0);

    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fscale(xi_fr(pnx_fcw, xi_fr(pnx_fcw, exp2(-xi_fr(pnx_fcw, xi_frnd_cw(pnx_fcw, xin0) - xin0)) - 1.0) + 1.0), xi_frnd_cw(pnx_fcw, xin0))));
    return in_eax;
    return 0u;
}
