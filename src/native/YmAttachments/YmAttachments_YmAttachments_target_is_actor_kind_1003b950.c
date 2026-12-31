/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b950 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_target_is_actor_kind_1003b950.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmAttachments_YmAttachments_target_is_actor_kind(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    uintptr_t uVar2;
    uVar2 = (uintptr_t)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(*out_ecx), (*out_edx), out_edx));
    if (uVar2 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    cVar1 = CYyObject_IsKindOf((uintptr_t *)(*out_ecx), (uintptr_t)(&g_1032fd4c), (*out_edx), out_eax, out_edx);
    *out_eax = (uint32_t)((-((uint32_t)(cVar1 != '\0'))) & (uint32_t)uVar2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_target_is_actor_kind(a0, a1, a2, a3) (XI_SP(a0) YmAttachments_YmAttachments_target_is_actor_kind((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
