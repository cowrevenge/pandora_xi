/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8c40 */
#define XI_TYPED
#include "SetWalkOnCallBack_100a8c40.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t SetWalkOnCallBack(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)((struct o_100a8c20_t3 **)(XI_AT(-4) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), 0u, out_eax, out_edx)));
    if (((struct o_100a8c20_t3 **)(*out_eax)) == 0)
    {
        return (uintptr_t)((struct o_100a8c20_t3 **)(*out_eax));
    }
    *out_edx = (uintptr_t)(*((struct o_100a8c20_t3 **)(*out_eax)));
    *out_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100a8c20_t3 *)(*out_edx))->f_33c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100a8c20_t3 **)(*out_eax)), (uintptr_t)1u);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetWalkOnCallBack(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a0) SetWalkOnCallBack((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))))
