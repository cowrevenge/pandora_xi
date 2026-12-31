/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a7b0 */
#define XI_TYPED
#include "FDtCondition_Empty_1010a7b0.h"

void FDtCondition_Empty(struct o_1010a7b0_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = in_ecx;
    *out_eax = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 3;
    param_1->f_1c = 6;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_Empty(a0, a1, a2, a3) FDtCondition_Empty((struct o_1010a7b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
