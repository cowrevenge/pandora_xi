/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d43e0 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_GetSkeletonFileNo_100d43e0.h"
#include "XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero_10087830.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_GetSkeletonFileNo(void)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero(0u, &pnx_callee_eax, &pnx_callee_edx);
    t1 = (uint32_t)pnx_callee_eax;
    if (((uint8_t)t1) < 2u)
    {
        eax = (uint8_t)t1;
    }
    else
    {
        eax = 0u;
    }
    t2 = g_10330f34[(int32_t)eax];
    return t2 + 0xca53u;
    return eax;
}
