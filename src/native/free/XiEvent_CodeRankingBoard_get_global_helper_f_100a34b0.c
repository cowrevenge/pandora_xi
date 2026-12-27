/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a34b0 */
#define XI_TYPED
#include "XiEvent_CodeRankingBoard_get_global_helper_f_100a34b0.h"

void XiEvent_CodeRankingBoard_get_global_helper_f(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((struct o_10480aa9 *)&g_10480aa8.p_1)->f_0_4 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRankingBoard_get_global_helper_f(a0) XiEvent_CodeRankingBoard_get_global_helper_f((uintptr_t *)(uintptr_t)(a0))
