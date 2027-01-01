/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ac10 */
#define XI_TYPED
#include "Batch_float_math_small_1006ac10.h"

void Batch_float_math_small(struct o_1006ac10_0 *param_1, float param_2, uintptr_t *out_eax)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(0x27fu, ((double)param_2) * ((double)param_1->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_2) * ((double)param_1->f_14));
    param_1->f_14 = (float)((float)d2);
    d3 = xi_fr(0x27fu, ((double)param_2) * ((double)param_1->f_28));
    param_1->f_28 = (float)((float)d3);
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Batch_float_math_small(a0, a1, a2) Batch_float_math_small((struct o_1006ac10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
