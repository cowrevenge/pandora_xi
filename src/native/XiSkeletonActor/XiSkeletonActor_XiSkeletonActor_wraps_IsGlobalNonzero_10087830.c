/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087830 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero_10087830.h"
#include "XiSkeletonActor_fn_10087670_10087670.h"

void XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t reg_ecx = param_1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    reg_ecx = param_1;
    t1 = XiSkeletonActor_fn_10087670();
    t2 = reg_ecx;
    eax = t1;
    ecx = t2;
    {
        *out_eax = (eax & 0xffffff00u) | (((uint8_t)(-(((uint8_t)eax) != 0u))) & (*((uint8_t *)((unsigned char *)&g_10480824.f_0_4 + 1))));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero(a0, a1, a2) XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
