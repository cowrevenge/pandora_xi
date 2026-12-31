/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102805c0 */
#define XI_TYPED
#include "SqMat44_float_math_routine_102805c0.h"

void SqMat44_float_math_routine(struct o_10028170_0 *param_1, struct o_10028170_0 *param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_2;
    *out_ecx = (uintptr_t)param_1;
    param_1->f_0 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_0);
    param_1->f_4 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_4);
    param_1->f_8 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_8);
    param_1->f_c = (float)((uint32_t)(*(float *)&param_3) * param_2->f_c);
    param_1->f_10 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_10);
    param_1->f_14 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_14);
    param_1->f_18 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_18);
    param_1->f_1c = (float)((uint32_t)(*(float *)&param_3) * param_2->f_1c);
    param_1->f_20 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_20);
    param_1->f_24 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_24);
    param_1->f_28 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_28);
    param_1->f_2c = (float)((uint32_t)(*(float *)&param_3) * param_2->f_2c);
    param_1->f_30 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_30);
    param_1->f_34 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_34);
    param_1->f_38 = (float)((uint32_t)(*(float *)&param_3) * param_2->f_38);
    param_1->f_3c = (float)((uint32_t)(*(float *)&param_3) * param_2->f_3c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMat44_float_math_routine(a0, a1, a2, a3, a4) SqMat44_float_math_routine((struct o_10028170_0 *)(uintptr_t)(a0), (struct o_10028170_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
