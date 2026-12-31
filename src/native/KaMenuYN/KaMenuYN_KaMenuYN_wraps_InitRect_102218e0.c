/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102218e0 */
#define XI_TYPED
#include "KaMenuYN_KaMenuYN_wraps_InitRect_102218e0.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

void KaMenuYN_KaMenuYN_wraps_InitRect(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_edx = param_1;
    ((XI_AT(-20) KaMenuMagicSel_fn_10221900(270673040u, (*out_edx), 0u, (*out_eax), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_KaMenuYN_wraps_InitRect(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaMenuYN_KaMenuYN_wraps_InitRect((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
