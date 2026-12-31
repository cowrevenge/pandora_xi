/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202d10 */
#define XI_TYPED
#include "FsTextInput_fn_10202d10_10202d10.h"
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"

void FsTextInput_fn_10202d10(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-28) YkWndPartyLeader1_fn_10202d30(0u, 0, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_10202d10(a0, a1, a2, a3) (XI_SP(a1) FsTextInput_fn_10202d10((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
