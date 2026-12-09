/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b05d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_trandisp2_fragment_b_1031b05d_1031b05d.h"

uint32_t free_trandisp2_fragment_b_1031b05d(uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
(*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, 1.0);
    return in_eax;
    return 0u;
}
