/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101201a0 */
#define XI_TYPED
#include "CTkObList_ctor_wrapper_101201a0.h"
#include "CTkObList_ctor_10126350.h"

void CTkObList_ctor_wrapper(struct o_101201a0_0 *param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (CTkObList_ctor((struct o_10126350_0 *)param_1, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    XI_CALL((uintptr_t)c_101201c0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_ctor_wrapper(a0, a1, a2, a3, a4) CTkObList_ctor_wrapper((struct o_101201a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
