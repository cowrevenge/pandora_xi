/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022340 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiSkeletonActor_GetElem_shared_step_10022340.h"
#include "CXiSkeletonActor_GetElem_shared_step_inner_step_10022320.h"

void CXiSkeletonActor_GetElem_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = param_2;
    *out_eax = t1;
    *out_ecx = param_1;
    t2 = CXiSkeletonActor_GetElem_shared_step_inner_step(t1);
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
    if (((int32_t)eax) >= 0)
    {
        goto L_10022356;
    }
    {
        *out_eax = 0u;
        return;
    }
L_10022356:;
    t4 = *(uint8_t *)((unsigned char *)ecx + XI_BY(0x1c, 0x38) + ((int32_t)eax) * XI_BY(1, 5));
    param_2 = ((uint32_t)param_2 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t4))) << 0);
    if (((uint8_t)t4) != 0xffu)
    {
        goto L_10022367;
    }
    {
        *out_eax = 0u;
        return;
    }
L_10022367:;
    {
        *out_eax = (uint8_t)((uint32_t)param_2);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetElem_shared_step(a0, a1, a2, a3, a4) CXiSkeletonActor_GetElem_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
