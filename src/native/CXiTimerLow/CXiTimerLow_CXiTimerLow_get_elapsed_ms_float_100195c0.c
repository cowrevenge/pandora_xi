/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100195c0 */
#define XI_TYPED
#include "CXiTimerLow_CXiTimerLow_get_elapsed_ms_float_100195c0.h"

uint32_t CXiTimerLow_CXiTimerLow_get_elapsed_ms_float(struct x_CXiTimerLow *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    t1 = self->f_14;
    xi_fpush(pnx_st, pnx_top, (double)((int64_t)cow_i64(t1, 0u)));
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimerLow_CXiTimerLow_get_elapsed_ms_float(a0, a1, a2, a3) CXiTimerLow_CXiTimerLow_get_elapsed_ms_float((struct x_CXiTimerLow *)(uintptr_t)(a0), (a1), (a2), (a3))
