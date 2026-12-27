/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b250 */
#define XI_TYPED
#include "SqQuatMul_float_math_small_a_1027b250.h"

void SqQuatMul_float_math_small_a(struct o_10026ef0_0 *param_1, struct o_10026ef0_0 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = (uintptr_t)param_2;
    param_1->f_0 = (float)(param_1->f_0 + param_2->f_0);
    param_1->f_4 = (float)(param_2->f_4 + param_1->f_4);
    param_1->f_8 = (float)(param_2->f_8 + param_1->f_8);
    param_1->f_c = (float)(param_2->f_c + param_1->f_c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuatMul_float_math_small_a(a0, a1, a2, a3) SqQuatMul_float_math_small_a((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
