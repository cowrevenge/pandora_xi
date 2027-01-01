/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainDivisionProcSet_100f0070.h"

uint32_t gcMainDivisionProcSet(unsigned char *self)
{
    uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = ((XI_GLOBAL(uint32_t, 0x104dfd98u)) & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((XI_GLOBAL(uint32_t, 0x104dfd98u)) & 0xffffff00u) | 1u;
        xi_st8(XI_PTR(unsigned char *, 0x2cfd4u), (uint8_t)(0u));
    }
    return eax;
}
