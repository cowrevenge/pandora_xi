/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112fa0 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112fa0_10112fa0.h"

void FDtSelectionNode_fn_10112fa0(struct o_10112fa0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    if ((uint32_t)param_3 < (uint32_t)param_1->f_8f8)
    {
        param_1->f_8fc = param_3;
        *out_eax = 1;
        return;
    }
    param_1->f_8fc = param_1->f_8f8;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10112fa0(a0, a1, a2, a3) FDtSelectionNode_fn_10112fa0((struct o_10112fa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
