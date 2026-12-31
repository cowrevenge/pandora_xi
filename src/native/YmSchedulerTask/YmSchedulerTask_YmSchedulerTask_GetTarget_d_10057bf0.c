/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057bf0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_GetTarget_d_10057bf0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmSchedulerTask_YmSchedulerTask_GetTarget_d(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(0) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(*out_ecx), (*out_edx), &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_GetTarget_d(a0, a1, a2, a3) (XI_SP(a1) YmSchedulerTask_YmSchedulerTask_GetTarget_d((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
