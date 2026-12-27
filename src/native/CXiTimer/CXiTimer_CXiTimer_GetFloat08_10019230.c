/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019230 */
#define XI_TYPED
#include "CXiTimer_CXiTimer_GetFloat08_10019230.h"

uint32_t CXiTimer_CXiTimer_GetFloat08(struct o_1000be50_v31 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_8);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_CXiTimer_GetFloat08(a0, a1, a2, a3, a4) CXiTimer_CXiTimer_GetFloat08((struct o_1000be50_v31 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
