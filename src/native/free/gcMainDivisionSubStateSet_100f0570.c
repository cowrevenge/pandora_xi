/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainDivisionSubStateSet_100f0570.h"

uint32_t gcMainDivisionSubStateSet(uint32_t *param)
{
const uint32_t p = (XI_GLOBAL(uint32_t, 0x104DF770u));
    if (p == 0u)
    {
        return 0u;
    }

    xi_st8(XI_PTR(unsigned char *, p) + (86293), (uint8_t)((*(uint8_t *)((char *)(param) + 0u))));
    return (p & 0xFFFFFF00u) | 1u;
    return 0u;
}
