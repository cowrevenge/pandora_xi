/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110b10 */
#define XI_TYPED
#include "FDtSubSlot_fn_10110b10_10110b10.h"

void FDtSubSlot_fn_10110b10(struct o_10110b10_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_c[18].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_fn_10110b10(a0, a1) FDtSubSlot_fn_10110b10((struct o_10110b10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
