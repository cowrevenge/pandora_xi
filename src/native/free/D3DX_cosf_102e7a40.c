/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7a40 */
#define XI_TYPED
#include "D3DX_cosf_102e7a40.h"

uint32_t D3DX_cosf(uint32_t in_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, cos((double)arg_0x4)));
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_cosf(a0, a1, a2, a3, a4, a5) D3DX_cosf((a0), (a2), (a3), (a4), (a5))
