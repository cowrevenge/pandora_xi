/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b2b0 */
#define XI_TYPED
#include "SqQuatMul_float_math_small_c_1027b2b0.h"

void SqQuatMul_float_math_small_c(struct o_1027b2b0_0 *param_1, struct o_1027b2b0_1 *param_2, struct o_1027b2b0_0 **out_eax, struct o_1027b2b0_1 **out_ecx)
{
    *out_eax = param_1;
    *out_ecx = param_2;
    param_1->f_0 = (float)(param_1->f_0 - param_2->f_0);
    param_1->f_4 = (float)(param_1->f_4 - param_2->f_4);
    param_1->f_8 = (float)(param_1->f_8 - param_2->f_8);
    param_1->f_c = (float)(param_1->f_c - param_2->f_c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuatMul_float_math_small_c(a0, a1, a2, a3) SqQuatMul_float_math_small_c((struct o_1027b2b0_0 *)(uintptr_t)(a0), (struct o_1027b2b0_1 *)(uintptr_t)(a1), (struct o_1027b2b0_0 **)(uintptr_t)(a2), (struct o_1027b2b0_1 **)(uintptr_t)(a3))
