/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a780 */
#define XI_TYPED
#include "FDtCondition_IsEmpty_1010a780.h"

void FDtCondition_IsEmpty(struct o_1010a780_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_0 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    if (param_1->f_c == 0)
    {
        *out_eax = 1;
        return;
    }
    if (param_1->f_18 == 3)
    {
        *out_eax = 1;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(param_1->f_1c == 6)) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_IsEmpty(a0, a1) FDtCondition_IsEmpty((struct o_1010a780_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
