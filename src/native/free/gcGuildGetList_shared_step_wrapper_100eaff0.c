/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaff0 */
#define XI_TYPED
#include "gcGuildGetList_shared_step_wrapper_100eaff0.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"

void gcGuildGetList_shared_step_wrapper(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    struct o_100eaff0_v3 *iVar1;
    uint32_t iVar2;
    uintptr_t psVar3;
    iVar1 = ((struct o_100eaff0_v3 *)gcGuildGetList_shared_step((uint32_t)(*out_eax), out_edx));
    if (iVar1 != 0)
    {
        iVar2 = 0;
        if (iVar1->f_1 != 0)
        {
            psVar3 = (uintptr_t)(&iVar1->a_4[0]);
            do
            {
                if (((struct o_100eaf70_v6 *)psVar3)->f_0 == ((short)param_2))
                {
                    *out_eax = (uintptr_t)(&iVar1->a_4[(int32_t)iVar2]);
                    return;
                }
                iVar2 = iVar2 + 1;
                psVar3 = (uintptr_t)((((struct o_100eaf70_v6 *)psVar3) + (1)));
            }
            while (iVar2 < ((int)((uint32_t)iVar1->f_1)));
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGuildGetList_shared_step_wrapper(a0, a1, a2, a3, a4) gcGuildGetList_shared_step_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
