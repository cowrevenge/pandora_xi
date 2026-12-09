/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainIncActivityCounter_100f0610.h"

uint32_t gcMainIncActivityCounter()
{
const uint32_t obj = (XI_GLOBAL(uint32_t, 0x104DF770u));

    if (obj == 0u)
    {
        return 0u;
    }

    const uint32_t count_addr = obj + 0x136A4u;
    const uint32_t count = xi_ld32(XI_PTR(unsigned char *, count_addr) + (0));
    xi_st32(XI_PTR(unsigned char *, count_addr) + (0), (uint32_t)(count + 1u));

    return (obj & 0xFFFFFF00u) | 1u;
    return 0u;
}
