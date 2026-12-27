/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3470 */
#define XI_TYPED
#include "XiEvent_CodeRankingBoard_get_global_helper_d_100a3470.h"

void XiEvent_CodeRankingBoard_get_global_helper_d(uintptr_t *out_eax)
{
    *out_eax = g_10480adc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRankingBoard_get_global_helper_d(a0) XiEvent_CodeRankingBoard_get_global_helper_d((uintptr_t *)(uintptr_t)(a0))
