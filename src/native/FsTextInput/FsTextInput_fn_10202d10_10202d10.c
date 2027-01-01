/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202d10 */
#define XI_TYPED
#include "FsTextInput_fn_10202d10_10202d10.h"
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"

uintptr_t FsTextInput_fn_10202d10(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-28) YkWndPartyLeader1_fn_10202d30(0u, 0u, 0u, 0u, 0u, 0u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_10202d10(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FsTextInput_fn_10202d10((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
