/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsSearchBusy_1020b9e0.h"

uint32_t IsSearchBusy(unsigned char *self, uint32_t initial_eax, uint32_t a0, uint32_t a1)
{
if (a0 != 0u)
    {
        return (initial_eax & 0xFFFFFF00u) | (a0 & 0xFFu);
    }

    if (a1 != 0u)
    {
        xi_st8(self + (21), (uint8_t)(1u));
    }

    return (initial_eax & 0xFFFFFF00u) | (a1 & 0xFFu);
    return 0u;
}
