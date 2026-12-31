/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139a00 */
#define XI_TYPED
#include "CTkHandOver_CTkHandOver_OnRecvRequest_10139a00.h"
#include "CTkHandOver_HandOverCancel_10139e10.h"

void CTkHandOver_CTkHandOver_OnRecvRequest(struct o_10139a00_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    if ((param_1->a_0[0].f_8 != 0) && ((param_2 & 0x838) != 0))
    {
        ((XI_AT(-4) CTkHandOver_HandOverCancel((struct o_1003abb0_v139 *)param_1, in_eax, out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_CTkHandOver_OnRecvRequest(a0, a1, a2, a3, a4) (XI_SP(a3) CTkHandOver_CTkHandOver_OnRecvRequest((struct o_10139a00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
