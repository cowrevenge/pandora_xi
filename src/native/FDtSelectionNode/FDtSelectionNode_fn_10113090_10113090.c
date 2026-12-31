/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113090 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10113090_10113090.h"

void FDtSelectionNode_fn_10113090(struct o_10113090_0 *param_1, uintptr_t *out_eax)
{
    if (((int32_t)param_1->f_97c) < ((int32_t)1))
    {
        *out_eax = 3;
        return;
    }
    param_1->f_980 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10113090(a0, a1) FDtSelectionNode_fn_10113090((struct o_10113090_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
