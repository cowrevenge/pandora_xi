/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainDivisionProcSet_100f0070.h"

uint32_t gcMainDivisionProcSet(unsigned char *self)
{
(void)self;

    const uint32_t v = (XI_GLOBAL(uint32_t, 0x104DFD98u));

    if (v == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, 0x2CFD4u) + (0), (uint8_t)(0u));
    }

    return (v & 0xFFFFFF00u) | 1u;
    return 0u;
}
