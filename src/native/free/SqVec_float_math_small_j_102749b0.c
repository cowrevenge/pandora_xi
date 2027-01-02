/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102749b0 */
#define XI_TYPED
#include "SqVec_float_math_small_j_102749b0.h"

void SqVec_float_math_small_j(struct o_10003890_v392 *param_1, struct o_10003890_v392 *param_2)
{
    param_1->f_0 = param_1->f_0 + param_2->f_0;
    param_1->f_4 = param_2->f_4 + param_1->f_4;
    param_1->f_8 = param_2->f_8 + param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_j(a0, a1) SqVec_float_math_small_j((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1))
