/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfa20 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_100dfa20_100dfa20.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

void YkWndAuctionMain_fn_100dfa20(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    iVar1 = (uintptr_t)send_0x04E_auc(5u, 0u, &pnx_callee_ecx);
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((XI_AT(-12) RecvClose(iVar1, 0, &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_100dfa20(a0, a1, a2, a3) (XI_SP(a0) YkWndAuctionMain_fn_100dfa20((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
