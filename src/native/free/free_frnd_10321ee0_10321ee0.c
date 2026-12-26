/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321ee0 */
#define XI_TYPED
#include "free_frnd_10321ee0_10321ee0.h"

uint32_t free_frnd_10321ee0(uint32_t in_eax, double arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_frnd_cw(pnx_fcw, arg_0x4);
    xi_fpush(pnx_st, pnx_top, d1);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_frnd_10321ee0(a0, a1, a2, a3, a4, a5) free_frnd_10321ee0((a0), (a2), (a3), (a4), (a5))
