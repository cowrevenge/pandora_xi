/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110b00 */
#define XI_TYPED
#include "FDtSubSlot_fn_10110b00_10110b00.h"

void FDtSubSlot_fn_10110b00(struct o_10110b00_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_54 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->f_54->a_0[1].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_fn_10110b00(a0, a1) FDtSubSlot_fn_10110b00((struct o_10110b00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
