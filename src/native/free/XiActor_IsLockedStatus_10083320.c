/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10083320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_IsLockedStatus_10083320.h"

uint32_t XiActor_IsLockedStatus(unsigned char *self, uint32_t edx, uint32_t *out_edx)
{
uint32_t eax = xi_ld32(self + (112));

    if (eax != 0u)
    {
        eax = (uint32_t)(int32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (284));
    }
    else
    {
        eax = 0u;
    }

    *out_edx = edx;
    return eax;
    return eax;
}
