/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327d50 */
#define XI_TYPED
#include "CBaseAllocator_SetNotify_eh_unwind_10327d50.h"
#include "CCritSec_Unlock_1025e8c0.h"

void CBaseAllocator_SetNotify_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_1025e8c0_10327d50(uintptr_t);
    pnx_tail_1025e8c0_10327d50((uintptr_t)((uint32_t *)((struct o_10001e70_v183 *)(*out_ecx))));;
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_SetNotify_eh_unwind(a0, a1, a2) CBaseAllocator_SetNotify_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
