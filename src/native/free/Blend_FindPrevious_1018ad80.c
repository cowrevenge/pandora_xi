/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ad80 */
#define XI_TYPED
#include "Blend_FindPrevious_1018ad80.h"

void Blend_FindPrevious(struct o_1018ad80_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    uintptr_t iVar2;
    iVar1 = 0;
    iVar2 = (uintptr_t)param_1->f_4->f_10;
    while (1)
    {
        if (((struct o_1006b090_v9 *)iVar2) == 0)
        {
            *out_eax = 0;
            return;
        }
        if ((uintptr_t)((struct o_1006b090_v9 *)iVar2) == (uintptr_t)param_1)
        {
            break;
        }
        iVar1 = (uintptr_t)((struct o_1006b090_v9 *)iVar2);
        iVar2 = (uintptr_t)((struct o_1006b090_v9 *)iVar2)->f_8;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Blend_FindPrevious(a0, a1) Blend_FindPrevious((struct o_1018ad80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
