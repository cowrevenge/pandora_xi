/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b05d */
#define XI_TYPED
#include "free_trandisp2_fragment_b_1031b05d_1031b05d.h"

uint32_t free_trandisp2_fragment_b_1031b05d(uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, 1.0);
    return in_eax;
    return 0u;
}
