/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019590 */
#define XI_TYPED
#include "CXiTimerLow_CXiTimerLow_GetElapsed_10019590.h"

uint32_t CXiTimerLow_CXiTimerLow_GetElapsed(struct o_10019590_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uint32_t t2;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t2 = ((uint32_t)t1 - (uint32_t)self->f_1c) - (uint32_t)self->f_c;
    *out_edx = self->f_1c;
    xi_fpush(pnx_st, pnx_top, (double)((int64_t)cow_i64(t2, 0u)));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimerLow_CXiTimerLow_GetElapsed(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CXiTimerLow_CXiTimerLow_GetElapsed((struct o_10019590_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
