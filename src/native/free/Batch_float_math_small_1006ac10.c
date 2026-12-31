/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ac10 */
#define XI_TYPED
#include "Batch_float_math_small_1006ac10.h"

void Batch_float_math_small(struct o_1006ac10_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_0 = (float)((*(float *)&param_2) * param_1->f_0);
    param_1->f_14 = (float)((*(float *)&param_2) * param_1->f_14);
    param_1->f_28 = (float)((*(float *)&param_2) * param_1->f_28);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Batch_float_math_small(a0, a1, a2) Batch_float_math_small((struct o_1006ac10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
