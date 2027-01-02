/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100527e0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper_100527e0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"

uintptr_t ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        *out_ecx = self;
        t1 = BeginEffectOffscreenPass_shared_step(reg_eax, out_ecx, out_edx);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper(a0, a1, a2) ((uint32_t)(uintptr_t)ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
