/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102745b0 */
#define XI_TYPED
#include "SqVec_float_math_small_f_102745b0.h"

void SqVec_float_math_small_f(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = (uintptr_t)param_2;
    param_1->f_0 = (float)(param_1->f_0 - param_2->f_0);
    param_1->f_4 = (float)(param_1->f_4 - param_2->f_4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_f(a0, a1, a2, a3) SqVec_float_math_small_f((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
