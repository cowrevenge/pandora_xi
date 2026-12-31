/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f340 */
#define XI_TYPED
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtNodeSlotIter_dtor_101122b0.h"

void FDtHistIter_dtor(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_101122b0_1010f340(uintptr_t);
    pnx_tail_101122b0_1010f340((uintptr_t)((struct o_101122b0_0 *)((struct o_1010f340_1 *)(*out_ecx))));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistIter_dtor(a0, a1, a2) FDtHistIter_dtor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
