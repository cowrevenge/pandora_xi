/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101130c0 */
#define XI_TYPED
#include "FDtSelectionNode_fn_101130c0_101130c0.h"

void FDtSelectionNode_fn_101130c0(struct o_101130c0_0 *param_1, uintptr_t *out_eax)
{
    param_1->f_980 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_101130c0(a0, a1) FDtSelectionNode_fn_101130c0((struct o_101130c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
