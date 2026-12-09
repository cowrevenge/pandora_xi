/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f05f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainClearActivityCounter_100f05f0.h"

uint32_t gcMainClearActivityCounter()
{
uint32_t eax = (XI_GLOBAL(uint32_t, 0x104DF770u));

    if (eax == 0u)
    {
        return 0u;
    }

    xi_st32(XI_PTR(unsigned char *, eax) + (79524), (uint32_t)(0u));
    return (eax & 0xFFFFFF00u) | 1u;
    return eax;
}
