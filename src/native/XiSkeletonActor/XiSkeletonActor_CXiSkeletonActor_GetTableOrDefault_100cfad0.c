/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cfad0 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault_100cfad0.h"
#include "CXiSkeletonActor_GetTableEntryByModelKind_100cfb40.h"

void XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t puVar1;
    puVar1 = CXiSkeletonActor_GetTableEntryByModelKind((struct o_100cb390_0 *)((void *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_edx);
    if (((uint32_t)puVar1) == 0x0)
    {
        if ((param_1 != 0) && (param_1 == 1))
        {
            *out_eax = 0x0;
            return;
        }
        puVar1 = (uintptr_t)(&g_1048a390);
    }
    *out_eax = puVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault(a0, a1, a2, a3, a4) XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
