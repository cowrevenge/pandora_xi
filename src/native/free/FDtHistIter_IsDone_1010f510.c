/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f510 */
#define XI_TYPED
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtNodeSlotIter_IsDone_10112420.h"

uintptr_t FDtHistIter_IsDone(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1010f510_1 *in0_ecx = ((struct o_1010f510_1 *)(*out_ecx));
    struct o_1010f510_1 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return FDtNodeSlotIter_IsDone((struct o_10112420_0 *)(&self->f_4), in_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistIter_IsDone(a0, a1, a2) ((uint32_t)(uintptr_t)FDtHistIter_IsDone((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
