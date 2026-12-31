/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221900 */
#define XI_TYPED
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "KaMenuBuff_fn_10221920_10221920.h"

void KaMenuMagicSel_fn_10221900(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_4;
    *out_edx = param_3;
    (XI_AT(-24) KaMenuBuff_fn_10221920(0u, (uintptr_t)((struct o_10221900_9 *)(*out_ecx)), param_3, param_4, param_1, 0u, param_2, param_4, in_ebx, in_edi, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_fn_10221900(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) KaMenuMagicSel_fn_10221900((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
