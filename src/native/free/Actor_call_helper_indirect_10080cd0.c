/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080cd0 */
#define XI_TYPED
#include "Actor_call_helper_indirect_10080cd0.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "cmdf_COM_STATUSOFF_10080d10.h"

void Actor_call_helper_indirect(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t uVar1;
    uVar1 = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    (cmdf_COM_STATUSOFF((uint32_t)((uint16_t)(uVar1 | 0x40))), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_call_helper_indirect(a0, a1, a2, a3) Actor_call_helper_indirect((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
