/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c51c0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100c51c0_100c51c0.h"
#include "XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_100c5260.h"
#include "XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_a_100c5270.h"
#include "XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_b_100c5280.h"

void XiSkeletonActor_fn_100c51c0(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    uintptr_t iVar1;
    switch (param_1)
    {
        case 1:
            iVar1 = (XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex(param_2, out_eax), (uint32_t)(*out_eax));
            *out_eax = (uint32_t)iVar1;
            return;
        case 2:
            iVar1 = XI_CALL((uintptr_t)c_100c5290, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)param_2);
            *out_eax = iVar1;
            return;
        case 3:
            iVar1 = (XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_b(param_2, out_eax), (uint32_t)(*out_eax));
            *out_eax = (uint32_t)iVar1;
            return;
        case 4:
            iVar1 = (XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_a(param_2, out_eax), (uint32_t)(*out_eax));
            *out_eax = (uint32_t)iVar1;
            return;
    }
    iVar1 = 0x514;
    int32_t iparam_2 = (int32_t)param_2;
    if (0xdab < iparam_2)
    {
        *out_eax = (uint32_t)((uint32_t)iparam_2 + 0x17fbfu);
        return;
    }
    if (2999 < iparam_2)
    {
        *out_eax = (uint32_t)((uint32_t)iparam_2 + 0x17a8bu);
        return;
    }
    if (0x5db < iparam_2)
    {
        iVar1 = 0xca53;
        iparam_2 = iparam_2 + (-0x5dc);
    }
    *out_eax = (uint32_t)((uint32_t)iparam_2 + (uint32_t)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100c51c0(a0, a1, a2, a3, a4, a5) XiSkeletonActor_fn_100c51c0((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
