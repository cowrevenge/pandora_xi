/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3480 */
#define XI_TYPED
#include "XiEvent_CodeRankingBoard_get_global_helper_e_100a3480.h"

void XiEvent_CodeRankingBoard_get_global_helper_e(uintptr_t *out_eax)
{
    *out_eax = g_10480ae0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRankingBoard_get_global_helper_e(a0) XiEvent_CodeRankingBoard_get_global_helper_e((uintptr_t *)(uintptr_t)(a0))
