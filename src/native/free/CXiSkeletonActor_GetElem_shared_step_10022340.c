/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022340 */
#define XI_TYPED
#include "CXiSkeletonActor_GetElem_shared_step_10022340.h"
#include "CXiSkeletonActor_GetElem_shared_step_inner_step_10022320.h"

void CXiSkeletonActor_GetElem_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    uint32_t iVar2;
    iVar2 = CXiSkeletonActor_GetElem_shared_step_inner_step((*out_eax));
    if (iVar2 < 0)
    {
        *out_eax = '\0';
        return;
    }
    cVar1 = ((uint8_t *)(*out_ecx))[(int32_t)(iVar2 + 0x1c)];
    if (cVar1 == (-1))
    {
        *out_eax = '\0';
        return;
    }
    *out_eax = (uint32_t)cVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetElem_shared_step(a0, a1, a2, a3, a4) CXiSkeletonActor_GetElem_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
