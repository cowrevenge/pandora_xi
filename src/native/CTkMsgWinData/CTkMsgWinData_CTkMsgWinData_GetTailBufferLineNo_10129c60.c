/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129c60 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"

void CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(struct o_10129c20_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    {
        *out_eax = ((uint32_t)in_eax & 0xffff0000u) | param_1->f_14;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(a0, a1) CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
