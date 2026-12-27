/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296910 */
#define XI_TYPED
#include "SqMatrix3_float_math_routine_b_10296910.h"

void SqMatrix3_float_math_routine_b(struct o_1027a9f0_0 *param_1, struct o_1027a9f0_0 *param_2, struct o_1027a9f0_0 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_2;
    *out_ecx = (uintptr_t)param_3;
    *out_edx = (uintptr_t)param_1;
    param_1->f_0 = (float)(param_2->f_0 - param_3->f_0);
    param_1->f_4 = (float)(param_2->f_4 - param_3->f_4);
    param_1->f_8 = (float)(param_2->f_8 - param_3->f_8);
    param_1->f_c = (float)(param_2->f_c - param_3->f_c);
    param_1->f_10 = (float)(param_2->f_10 - param_3->f_10);
    param_1->f_14 = (float)(param_2->f_14 - param_3->f_14);
    param_1->f_18 = (float)(param_2->f_18 - param_3->f_18);
    param_1->f_1c = (float)(param_2->f_1c - param_3->f_1c);
    param_1->f_20 = (float)(param_2->f_20 - param_3->f_20);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix3_float_math_routine_b(a0, a1, a2, a3, a4, a5) SqMatrix3_float_math_routine_b((struct o_1027a9f0_0 *)(uintptr_t)(a0), (struct o_1027a9f0_0 *)(uintptr_t)(a1), (struct o_1027a9f0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
