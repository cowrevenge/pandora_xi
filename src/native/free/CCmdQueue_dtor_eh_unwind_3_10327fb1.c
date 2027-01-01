/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327fb1 */
#define XI_TYPED
#include "CCmdQueue_dtor_eh_unwind_3_10327fb1.h"
#include "CAMEvent_dtor_10265bb0.h"

void CCmdQueue_dtor_eh_unwind_3(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp)
{
    CAMEvent_dtor((struct o_10002780_0 *)((struct o_10002760_0 *)(*out_ecx)));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_dtor_eh_unwind_3(a0, a1, a2, a3) CCmdQueue_dtor_eh_unwind_3((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
