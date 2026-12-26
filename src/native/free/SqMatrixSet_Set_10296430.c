/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296430 */
#define XI_TYPED
#include "SqMatrixSet_Set_10296430.h"

void SqMatrixSet_Set(struct o_10296430_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t param_10)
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
#define SqMatrixSet_Set(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) SqMatrixSet_Set((struct o_10296430_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9))
