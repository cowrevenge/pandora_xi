/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b600 */
#define XI_TYPED
#include "CYyModel_bit_math_small_1002b600.h"

void CYyModel_bit_math_small(struct o_1002b600_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    uintptr_t iVar2;
    iVar1 = (uintptr_t)(&param_1->f_44);
    iVar2 = (uintptr_t)param_1->f_44;
    while (1)
    {
        if (((struct o_10029ed0_v2 *)iVar2) == 0)
        {
            *out_eax = 0;
            return;
        }
        if ((uintptr_t)((struct o_10029ed0_v2 *)iVar2) == param_2)
        {
            break;
        }
        iVar1 = (uintptr_t)(&((struct o_10029ed0_v2 *)iVar2)->f_4);
        iVar2 = (uintptr_t)((struct o_10029ed0_v2 *)iVar2)->f_4;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_bit_math_small(a0, a1, a2) CYyModel_bit_math_small((struct o_1002b600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
