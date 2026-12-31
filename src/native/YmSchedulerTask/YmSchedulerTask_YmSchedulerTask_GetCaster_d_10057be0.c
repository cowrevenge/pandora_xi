/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057be0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_GetCaster_d_10057be0.h"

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
void YmSchedulerTask_YmSchedulerTask_GetCaster_d(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    YmAttachments_YmAttachments_GetCaster(0, (*out_ecx), (*out_edx), &pnx_callee_edx);
    return;
    return;
}

#undef YmAttachments_YmAttachments_GetCaster

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_GetCaster_d(a0, a1, a2, a3) (XI_SP(a1) YmSchedulerTask_YmSchedulerTask_GetCaster_d((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
