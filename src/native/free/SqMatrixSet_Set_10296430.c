/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296430 */
#define XI_TYPED
#include "SqMatrixSet_Set_10296430.h"

void SqMatrixSet_Set(struct o_10296430_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t param_10)
{
    param_1->f_4 = param_3;
    param_1->f_8 = param_4;
    param_1->f_0 = param_2;
    param_1->f_c = param_5;
    param_1->f_10 = param_6;
    param_1->f_14 = param_7;
    param_1->f_18 = param_8;
    param_1->f_1c = param_9;
    param_1->f_20 = param_10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixSet_Set(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) SqMatrixSet_Set((struct o_10296430_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9))
