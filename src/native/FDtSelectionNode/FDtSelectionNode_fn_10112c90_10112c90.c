/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112c90 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112c90_10112c90.h"

void FDtSelectionNode_fn_10112c90(struct o_10112c90_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    param_1->f_8f8 = 0;
    param_1->f_8fc = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10112c90(a0, a1) FDtSelectionNode_fn_10112c90((struct o_10112c90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
