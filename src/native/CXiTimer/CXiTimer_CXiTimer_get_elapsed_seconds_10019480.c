/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019480 */
#define XI_TYPED
#include "CXiTimer_CXiTimer_get_elapsed_seconds_10019480.h"

uint32_t CXiTimer_CXiTimer_get_elapsed_seconds(struct o_10019480_0 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int64_t)((int64_t)self->f_40))) / ((double)((int64_t)((int64_t)self->f_10)))) * g_1032a110));
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_CXiTimer_get_elapsed_seconds(a0, a1, a2, a3, a4) CXiTimer_CXiTimer_get_elapsed_seconds((struct o_10019480_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
