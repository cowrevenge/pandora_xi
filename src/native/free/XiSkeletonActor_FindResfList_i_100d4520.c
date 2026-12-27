/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4520 */
#define XI_TYPED
#include "XiSkeletonActor_FindResfList_i_100d4520.h"

void XiSkeletonActor_FindResfList_i(struct o_100d4520_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    iVar1 = (uintptr_t)param_1->f_7e4;
    while (1)
    {
        if (((struct o_100d4520_v0 *)iVar1) == 0)
        {
            *out_eax = 0;
            return;
        }
        if (((struct o_100d4520_v0 *)iVar1)->f_14 == param_2)
        {
            break;
        }
        iVar1 = (uintptr_t)((struct o_100d4520_v0 *)iVar1)->f_4;
    }
    *out_eax = (uintptr_t)((struct o_100d4520_v0 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_FindResfList_i(a0, a1, a2) XiSkeletonActor_FindResfList_i((struct o_100d4520_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
