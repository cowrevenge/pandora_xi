/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074700 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step_10074700.h"

uintptr_t ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    reg_eax = self;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t1 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t2 = XI_CALL((uintptr_t)((struct o_100364e0_v203 *)t1)->f_a4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
