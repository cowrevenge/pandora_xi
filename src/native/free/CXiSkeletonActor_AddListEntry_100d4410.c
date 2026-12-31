/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4410 */
#define XI_TYPED
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "KzNode_GetTail_wrapper_1002c7e0.h"
#include "KzResfList_ctor_1001b710.h"
#include "Mem_AllocDefault_1002c890.h"

void CXiSkeletonActor_AddListEntry(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pvVar1;
    pvVar1 = (uintptr_t)((struct o_100d4410_v1 *)(XI_AT(-16) Mem_AllocDefault(36u, (*out_edx), &pnx_callee_ecx, out_edx)));
    if (((struct o_100d4410_v1 *)pvVar1) != 0)
    {
        pvVar1 = (uint32_t)(KzResfList_ctor((struct o_1001b710_0 *)((struct o_100d4410_v1 *)pvVar1)), 0u);
        if (((struct o_100d4410_v3 *)pvVar1) != 0)
        {
            ((struct o_100d4410_v3 *)pvVar1)->f_10 = param_3;
            ((struct o_100d4410_v3 *)pvVar1)->f_14 = param_4;
            ((struct o_100d4410_v3 *)pvVar1)->f_1c = (struct o_10062ed0_10 *)param_2;
            ((struct o_100d4410_v3 *)pvVar1)->f_c = param_5;
            (KzNode_GetTail_wrapper((struct o_1002c7e0_0 *)((struct o_100d4410_v3 *)pvVar1), ((int)param_1) + 0x7e4, out_edx), 0u);
            *out_eax = (uintptr_t)((struct o_100d4410_v3 *)pvVar1);
            return;
        }
    }
    *out_eax = 0x0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_AddListEntry(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CXiSkeletonActor_AddListEntry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
