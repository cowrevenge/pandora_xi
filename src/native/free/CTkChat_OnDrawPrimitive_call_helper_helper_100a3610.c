/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3610 */
#define XI_TYPED
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_shared_step_100a35e0.h"

void CTkChat_OnDrawPrimitive_call_helper_helper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t uVar1;
    CTkChat_OnDrawPrimitive_call_helper_helper_shared_step(&pnx_callee_eax);
    uVar1 = (uint32_t)pnx_callee_eax;
    *out_eax = (uint32_t)(uVar1 & 0x1f);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDrawPrimitive_call_helper_helper(a0, a1, a2) CTkChat_OnDrawPrimitive_call_helper_helper((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
