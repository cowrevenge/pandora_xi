/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112fd0 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112fd0_10112fd0.h"

void FDtSelectionNode_fn_10112fd0(struct o_10112fd0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8fc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10112fd0(a0, a1) FDtSelectionNode_fn_10112fd0((struct o_10112fd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
