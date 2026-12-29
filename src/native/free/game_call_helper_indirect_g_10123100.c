/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123100 */
#define XI_TYPED
#include "game_call_helper_indirect_g_10123100.h"
#include "getKeyboardZoomInverted_101230b0.h"

uintptr_t game_call_helper_indirect_g(void *self, uintptr_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double d3;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) getKeyboardZoomInverted(self, (uint32_t)in_eax, (uint32_t)(*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d3 * ((double)g_1032a3f0)));
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_g(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) game_call_helper_indirect_g((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))))
