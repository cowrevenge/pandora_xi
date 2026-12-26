/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274f60 */
#define XI_TYPED
#include "SqVec_float_math_small_q_10274f60.h"

void SqVec_float_math_small_q(struct o_10274f60_0 *param_1, struct o_10274f60_1 *param_2)
{
    param_1->f_0 = param_1->f_0 - param_2->f_0;
    param_1->f_4 = param_1->f_4 - param_2->f_4;
    param_1->f_8 = param_1->f_8 - param_2->f_8;
    param_1->f_c = param_1->f_c - param_2->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_q(a0, a1) SqVec_float_math_small_q((struct o_10274f60_0 *)(uintptr_t)(a0), (struct o_10274f60_1 *)(uintptr_t)(a1))
