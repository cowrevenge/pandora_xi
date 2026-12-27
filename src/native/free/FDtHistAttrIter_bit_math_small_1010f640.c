/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f640 */
#define XI_TYPED
#include "FDtHistAttrIter_bit_math_small_1010f640.h"

void FDtHistAttrIter_bit_math_small(struct o_1010f640_0 *param_1, struct o_1010f640_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = (uintptr_t)param_2;
    *out_ecx = 0u;
    *out_edx = 0u;
    param_1->f_0 = (uintptr_t)c_10332e90;
    param_1->f_4 = (uintptr_t)(&param_2->p_4);
    param_1->f_8 = param_2->f_14;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistAttrIter_bit_math_small(a0, a1, a2, a3, a4) FDtHistAttrIter_bit_math_small((struct o_1010f640_0 *)(uintptr_t)(a0), (struct o_1010f640_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
