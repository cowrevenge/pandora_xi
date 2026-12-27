/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074700 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step_10074700.h"

void ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_10052af0_0 *)(*out_edx))->f_a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step(a0, a1, a2) ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
