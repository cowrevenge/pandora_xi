/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100618a0 */
#define XI_TYPED
#include "YmSchedulerTask_actor_is_alive_100618a0.h"
#include "XiActor_GetGameStatus_10084390.h"

void YmSchedulerTask_actor_is_alive(uintptr_t param_1, struct o_1001ad00_v432 **param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    *out_edi = (*out_ecx);
    uintptr_t iVar1;
    if (param_2 != 0)
    {
        iVar1 = (XiActor_GetGameStatus((struct o_10084390_0 *)in_esi, out_eax), (*out_eax));
        if ((iVar1 != 2) && (iVar1 = (XiActor_GetGameStatus((struct o_10084390_0 *)in_esi, out_eax), (*out_eax)), iVar1 != 3))
        {
            *out_eax = param_1;
            return;
        }
        XI_CALL((uintptr_t)(*param_2)->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)2155905152u);
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_actor_is_alive(a0, a1, a2, a3, a4, a5, a6) YmSchedulerTask_actor_is_alive((uintptr_t)(uintptr_t)(a0), (struct o_1001ad00_v432 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
