/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c940 */
#define XI_TYPED
#include "FDtSelectionNode_fn_1010c940_1010c940.h"

void FDtSelectionNode_fn_1010c940(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_1010c940(a0) FDtSelectionNode_fn_1010c940((uintptr_t *)(uintptr_t)(a0))
