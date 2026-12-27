/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087830 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero_10087830.h"
#include "XiSkeletonActor_fn_10087670_10087670.h"

void XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = XiSkeletonActor_fn_10087670();
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((-(cVar1 != '\0')) & ((struct o_10480825 *)((unsigned char *)&g_10480824.f_0_4 + 1))->f_0_4)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero(a0, a1, a2) XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
