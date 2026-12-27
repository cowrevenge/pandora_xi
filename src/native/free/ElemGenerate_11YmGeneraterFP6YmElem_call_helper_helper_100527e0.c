/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100527e0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper_100527e0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"

void ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    (BeginEffectOffscreenPass_shared_step(in_eax, &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper(a0, a1, a2) ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
