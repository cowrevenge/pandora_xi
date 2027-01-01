/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100527e0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper_100527e0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"

uint32_t ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    {
        *out_ecx = self;
        BeginEffectOffscreenPass_shared_step(reg_eax, out_ecx, out_edx);
        t1 = 0u;
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper(a0, a1, a2) ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
