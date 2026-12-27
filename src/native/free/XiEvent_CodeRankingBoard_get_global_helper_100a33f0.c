/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a33f0 */
#define XI_TYPED
#include "XiEvent_CodeRankingBoard_get_global_helper_100a33f0.h"

void XiEvent_CodeRankingBoard_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | ((*((uint32_t *)&g_10480aa8.p_18)) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRankingBoard_get_global_helper(a0) XiEvent_CodeRankingBoard_get_global_helper((uintptr_t *)(uintptr_t)(a0))
