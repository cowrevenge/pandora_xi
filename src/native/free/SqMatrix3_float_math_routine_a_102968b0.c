/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102968b0 */
#define XI_TYPED
#include "SqMatrix3_float_math_routine_a_102968b0.h"

void SqMatrix3_float_math_routine_a(struct o_102968b0_0 *param_1, struct o_102968b0_1 *param_2)
{
    param_1->f_0 = param_1->f_0 + param_2->f_0;
    param_1->f_4 = param_2->f_4 + param_1->f_4;
    param_1->f_8 = param_2->f_8 + param_1->f_8;
    param_1->f_c = param_2->f_c + param_1->f_c;
    param_1->f_10 = param_2->f_10 + param_1->f_10;
    param_1->f_14 = param_2->f_14 + param_1->f_14;
    param_1->f_18 = param_2->f_18 + param_1->f_18;
    param_1->f_1c = param_2->f_1c + param_1->f_1c;
    param_1->f_20 = param_2->f_20 + param_1->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix3_float_math_routine_a(a0, a1) SqMatrix3_float_math_routine_a((struct o_102968b0_0 *)(uintptr_t)(a0), (struct o_102968b0_1 *)(uintptr_t)(a1))
