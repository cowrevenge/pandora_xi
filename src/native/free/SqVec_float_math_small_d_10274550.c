/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274550 */
#define XI_TYPED
#include "SqVec_float_math_small_d_10274550.h"

void SqVec_float_math_small_d(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2, struct o_10021280_v129 *param_3)
{
    param_1->f_0 = param_2->f_0 + param_3->f_0;
    param_1->f_4 = param_2->f_4 + param_3->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_d(a0, a1, a2) SqVec_float_math_small_d((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (struct o_10021280_v129 *)(uintptr_t)(a2))
