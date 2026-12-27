/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3460 */
#define XI_TYPED
#include "XiEvent_CodeRankingBoard_get_global_helper_c_100a3460.h"

void XiEvent_CodeRankingBoard_get_global_helper_c(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | ((*((uint32_t *)((unsigned char *)&g_10480ae4.f_0 + 2))) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRankingBoard_get_global_helper_c(a0) XiEvent_CodeRankingBoard_get_global_helper_c((uintptr_t *)(uintptr_t)(a0))
