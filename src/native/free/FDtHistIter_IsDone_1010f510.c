/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f510 */
#define XI_TYPED
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtNodeSlotIter_IsDone_10112420.h"

void FDtHistIter_IsDone(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_10112420_1010f510(uintptr_t, uintptr_t);

        pnx_tail_10112420_1010f510((uintptr_t)((struct o_10112420_0 *)((struct o_1010f510_1 *)(*out_ecx))), (uintptr_t)(in_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistIter_IsDone(a0, a1, a2) FDtHistIter_IsDone((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
