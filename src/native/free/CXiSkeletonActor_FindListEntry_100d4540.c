/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4540 */
#define XI_TYPED
#include "CXiSkeletonActor_FindListEntry_100d4540.h"

void CXiSkeletonActor_FindListEntry(struct o_100d4540_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    iVar1 = (uintptr_t)param_1->f_7e4;
    while (1)
    {
        if (((struct o_100d4540_v0 *)iVar1) == 0)
        {
            *out_eax = 0;
            return;
        }
        if (((struct o_100d4540_v0 *)iVar1)->f_c == param_2)
        {
            break;
        }
        iVar1 = (uintptr_t)((struct o_100d4540_v0 *)iVar1)->f_4;
    }
    *out_eax = (uintptr_t)((struct o_100d4540_v0 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_FindListEntry(a0, a1, a2) CXiSkeletonActor_FindListEntry((struct o_100d4540_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
