/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b054.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_trandisp2_fragment_1031b054_1031b054.h"

uint32_t free_trandisp2_fragment_1031b054(uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
(*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, 0.0);
    return in_eax;
    return 0u;
}
