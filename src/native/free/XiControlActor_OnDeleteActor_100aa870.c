/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa870 */
#define XI_TYPED
#include "XiControlActor_OnDeleteActor_100aa870.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"

uintptr_t XiControlActor_OnDeleteActor(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (arg1 != t1)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        (XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_1047d600), 0, edx, out_edx), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    t4 = (uintptr_t)(XI_AT(-8) ActorHandle_ResolveObject((struct o_10081600_0 *)(&g_10487f58), 0u, &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    if (arg1 == t4)
    {
        eax = t4;
        edx = t5;
        (XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_10487f58), 0, edx, out_edx), 0u);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_OnDeleteActor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiControlActor_OnDeleteActor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
