/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005dff0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_compute_helper_1005dff0.h"

uintptr_t CMoSchedularTask_Interpret_compute_helper(uintptr_t in_eax, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, atan2((double)arg_0x4, (double)arg_0x8)));
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_compute_helper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_compute_helper((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6)))
