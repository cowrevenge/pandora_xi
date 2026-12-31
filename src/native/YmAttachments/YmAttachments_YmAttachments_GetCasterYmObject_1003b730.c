/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b730 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_GetCasterYmObject_1003b730.h"

/* not converted yet: YmAttachments_YmAttachments_GetCaster */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_GetCaster(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmAttachments_YmAttachments_GetCaster(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmAttachments_YmAttachments_GetCaster(uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_GetCaster(sp, ...) (YmAttachments_YmAttachments_GetCaster)(__VA_ARGS__)
#endif
void YmAttachments_YmAttachments_GetCasterYmObject(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1002c990_v204 *iVar1;
    iVar1 = ((struct o_1002c990_v204 *)YmAttachments_YmAttachments_GetCaster(-4, (*out_ecx), (*out_edx), out_edx));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = iVar1->f_70;
    return;
}

#undef YmAttachments_YmAttachments_GetCaster

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_GetCasterYmObject(a0, a1, a2, a3) (XI_SP(a0) YmAttachments_YmAttachments_GetCasterYmObject((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
