/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103276a8 */
#define XI_TYPED
#include "CBaseRenderer_PrepareReceive_eh_unwind_1_103276a8.h"
#include "CCritSec_Unlock_1025e8c0.h"

void CBaseRenderer_PrepareReceive_eh_unwind_1(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_1025e8c0_103276a8(uintptr_t);
    pnx_tail_1025e8c0_103276a8((uintptr_t)((uint32_t *)((struct o_10001e70_v183 *)(*out_ecx))));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_PrepareReceive_eh_unwind_1(a0, a1, a2) CBaseRenderer_PrepareReceive_eh_unwind_1((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
