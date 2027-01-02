/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027eb70 */
#define XI_TYPED
#include "SqMatrixConnect_Set_1027eb70.h"

void SqMatrixConnect_Set(struct o_10003890_v407 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t param_10, uint32_t param_11, uint32_t param_12, uint32_t param_13, uint32_t param_14, uint32_t param_15, uint32_t param_16, uint32_t param_17, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_3;
    *out_edx = param_4;
    param_1->f_4 = param_3;
    param_1->f_8 = param_4;
    param_1->f_c = param_5;
    param_1->f_10 = param_6;
    param_1->f_14 = param_7;
    param_1->f_18 = param_8;
    param_1->f_1c = param_9;
    param_1->f_20 = param_10;
    param_1->f_24 = param_11;
    param_1->f_0 = param_2;
    param_1->f_28 = param_12;
    param_1->f_2c = param_13;
    param_1->f_30 = param_14;
    param_1->f_34 = param_15;
    param_1->f_38 = param_16;
    param_1->f_3c = param_17;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_Set(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) SqMatrixConnect_Set((struct o_10003890_v407 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))
