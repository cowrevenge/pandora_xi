/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031e126 */
#define XI_TYPED
#include "fdiv_fix_dispatch_case_e_1031e126.h"

uint32_t fdiv_fix_dispatch_case_e(uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xin0 / xin0));
    return in_eax;
    return 0u;
}
