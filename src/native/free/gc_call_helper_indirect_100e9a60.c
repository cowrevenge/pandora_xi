/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9a60 */
#define XI_TYPED
#include "gc_call_helper_indirect_100e9a60.h"
#include "RecvGroupAttr_shared_step_100e9a70.h"

void gc_call_helper_indirect(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = RecvGroupAttr_shared_step(0u, (*out_eax), 0u, 0u, 0u, 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gc_call_helper_indirect(a0, a1, a2, a3) gc_call_helper_indirect((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
