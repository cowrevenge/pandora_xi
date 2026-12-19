/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_SetDebugName_10084160.h"

void XiActor_SetDebugName(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) == 0u)
    {
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10084178: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1 + 0xb8u), (uint8_t)((uint8_t)t1));
        if ((uint8_t)t1 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t1;
            goto L_10084178;
        }
    }
    return;
}
