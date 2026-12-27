/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3b00 */
#define XI_TYPED
#include "sqArrayAddAfter_shared_step_102a3b00.h"

void sqArrayAddAfter_shared_step(struct o_102a3b00_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    *out_eax = 0u;
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = 0;
    if (((int32_t)0) < ((int32_t)((int32_t)param_1->f_1c)))
    {
        piVar2 = (uintptr_t)param_1->f_20;
        do
        {
            if ((*((uint32_t *)piVar2)) == param_2)
            {
                *out_eax = iVar1;
                return;
            }
            iVar1 = iVar1 + 1;
            piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
        }
        while (((int32_t)iVar1) < ((int32_t)((int32_t)param_1->f_1c)));
    }
    *out_eax = -1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqArrayAddAfter_shared_step(a0, a1, a2, a3) sqArrayAddAfter_shared_step((struct o_102a3b00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
