/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10083410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_GetHPPercent_10083410.h"

uint32_t XiActor_GetHPPercent(unsigned char *self)
{
uint32_t eax = xi_ld32(self + (112));

    if (eax != 0u)
    {
        const uint32_t ptr = eax;
        eax = (eax & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ptr) + (236));
    }
    else
    {
        eax = 0u;
    }

    return eax;
    return eax;
}
