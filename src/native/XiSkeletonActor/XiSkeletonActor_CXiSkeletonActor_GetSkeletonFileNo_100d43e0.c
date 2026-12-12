/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d43e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_GetSkeletonFileNo_100d43e0.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_GetSkeletonFileNo()
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    t1 = ((uint32_t (*)(void))(uintptr_t)0x10087830u)();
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
