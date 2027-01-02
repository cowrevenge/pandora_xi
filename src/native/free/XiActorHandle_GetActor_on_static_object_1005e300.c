/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e300 */
#define XI_TYPED
#include "XiActorHandle_GetActor_on_static_object_1005e300.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t XiActorHandle_GetActor_on_static_object(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), in_edx, reg_esi, &pnx_callee_eax, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActorHandle_GetActor_on_static_object(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) XiActorHandle_GetActor_on_static_object((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
