/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4620 */
#define XI_TYPED
#include "CXiControlActor_AmIUserControlTarget_100a4620.h"
#include "XiActorHandle_GetActor_10081550.h"

void CXiControlActor_AmIUserControlTarget(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = (uintptr_t)(&g_10487f58);
    uintptr_t iVar1;
    iVar1 = (XI_AT(-8) XiActorHandle_GetActor((struct o_10081550_0 *)(*out_ecx), (*out_edx), 0u, out_eax, out_edx));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(iVar1 == param_1)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_AmIUserControlTarget(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CXiControlActor_AmIUserControlTarget((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
