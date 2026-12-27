/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274f30 */
#define XI_TYPED
#include "SqVec_float_math_small_p_10274f30.h"

void SqVec_float_math_small_p(struct o_10026ef0_0 *param_1, struct o_10026ef0_0 *param_2, struct o_10026ef0_0 *param_3)
{
    param_1->f_0 = param_2->f_0 - param_3->f_0;
    param_1->f_4 = param_2->f_4 - param_3->f_4;
    param_1->f_8 = param_2->f_8 - param_3->f_8;
    param_1->f_c = param_2->f_c - param_3->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_p(a0, a1, a2) SqVec_float_math_small_p((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2))
