/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2f10 */
#define XI_TYPED
#include "XiSkeletonActor_GetEmotionSchResId_100d2f10.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

void XiSkeletonActor_GetEmotionSchResId(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (((uint32_t)param_1 < 0) || (7 < (uint32_t)param_1))
    {
        (ErrorReport_NoOpVarargsB(), 0u);
        param_1 = 0;
    }
    *out_eax = (uint32_t)((((uint32_t)param_1 + 0x30) * 0x1000000) | 0x306d65);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetEmotionSchResId(a0, a1, a2, a3) XiSkeletonActor_GetEmotionSchResId((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
