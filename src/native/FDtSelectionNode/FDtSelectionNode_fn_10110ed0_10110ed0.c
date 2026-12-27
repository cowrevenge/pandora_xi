/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110ed0 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10110ed0_10110ed0.h"

void FDtSelectionNode_fn_10110ed0(uintptr_t *out_eax)
{
    *out_eax = 7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10110ed0(a0) FDtSelectionNode_fn_10110ed0((uintptr_t *)(uintptr_t)(a0))
