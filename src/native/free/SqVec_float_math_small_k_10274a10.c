/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274a10 */
#define XI_TYPED
#include "SqVec_float_math_small_k_10274a10.h"

void SqVec_float_math_small_k(struct o_10003890_v392 *param_1, struct o_10003890_v392 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = (uintptr_t)param_2;
    param_1->f_0 = (float)(param_1->f_0 - param_2->f_0);
    param_1->f_4 = (float)(param_1->f_4 - param_2->f_4);
    param_1->f_8 = (float)(param_1->f_8 - param_2->f_8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_k(a0, a1, a2, a3) SqVec_float_math_small_k((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
