/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d43e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_GetSkeletonFileNo_100d43e0.h"
#include "XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero_10087830.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_GetSkeletonFileNo()
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero(0u, &pnx_callee_eax, &pnx_callee_edx);
    t1 = pnx_callee_eax;
    if ((uint8_t)t1 < 2u)
    {
        eax = (uint8_t)t1;
    }
    else
    {
        eax = 0u;
    }
    t2 = xi_ld16(XI_PTR(unsigned char *, 0x10330f34u + eax * 2u));
    return t2 + 0xca53u;
    return eax;
}
