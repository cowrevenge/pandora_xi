/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2300 */
#define XI_TYPED
#include "YkWndCombine_Send_wrapper_101e2300.h"
#include "YkWndCombine_Send_101e0770.h"

void YkWndCombine_Send_wrapper(struct o_100991f0_r **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if ((*param_1) == 0)
    {
        *out_eax = 1;
        return;
    }
    (XI_AT(-12) YkWndCombine_Send((uintptr_t)(*param_1), (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (uintptr_t)(*param_1), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Send_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndCombine_Send_wrapper((struct o_100991f0_r **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
