/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b950 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_target_is_actor_kind_1003b950.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

/* not converted yet: YmAttachments_YmAttachments_GetTarget */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_GetTarget(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetTarget)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmAttachments_YmAttachments_GetTarget(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetTarget)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmAttachments_YmAttachments_GetTarget(uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_GetTarget(sp, ...) (YmAttachments_YmAttachments_GetTarget)(__VA_ARGS__)
#endif
void YmAttachments_YmAttachments_target_is_actor_kind(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    uintptr_t uVar2;
    uVar2 = YmAttachments_YmAttachments_GetTarget(-4, (*out_ecx), (*out_edx), out_edx);
    if (uVar2 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    cVar1 = CYyObject_IsKindOf((uintptr_t *)(*out_ecx), (uintptr_t)(&g_1032fd4c), (*out_edx), out_eax, out_edx);
    *out_eax = (uint32_t)((-((uint32_t)(cVar1 != '\0'))) & (uint32_t)uVar2);
    return;
}

#undef YmAttachments_YmAttachments_GetTarget

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_target_is_actor_kind(a0, a1, a2, a3) (XI_SP(a0) YmAttachments_YmAttachments_target_is_actor_kind((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
