/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b1ac.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_convertTOStoQNaN_1031b1ac_1031b1ac.h"

uint32_t free_convertTOStoQNaN_1031b1ac(uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
const double xin0 = xi_st(pnx_st, pnx_top, 0);

    if ((in_eax & 0x80000u) == 0u) goto L_1031b1b9;
    return 7u;
L_1031b1b9: ;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xin0 + (XI_GLOBAL(uint32_t, 0x1034a380u))));
    return 1u;
    return 0u;
}
