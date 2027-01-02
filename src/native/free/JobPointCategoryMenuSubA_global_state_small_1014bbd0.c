/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014bbd0 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_global_state_small_1014bbd0.h"
#include "JobPointCategoryMenuSubA_do_SetItem_1014bdb0.h"

uintptr_t JobPointCategoryMenuSubA_global_state_small(uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    if (g_10578440 == 0)
    {
        goto L_1014bbdf;
    }
    ecx = g_10578440;
    (XI_AT(0) JobPointCategoryMenuSubA_do_SetItem(0u, ecx, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return pnx_callee_eax;
L_1014bbdf:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_global_state_small(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) JobPointCategoryMenuSubA_global_state_small((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
