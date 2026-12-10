/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_HasFlags4And8_10052a90.h"

uint32_t GeneratorClone_HasFlags4And8(unsigned char *self)
{
const uint32_t eax = xi_ld32(self + (268));
    const uint32_t al = eax & 0xFFu;

    if ((al & 4u) != 0u && (al & 8u) != 0u)
    {
        return (eax & 0xFFFFFF00u) | 1u;
    }

    return eax & 0xFFFFFF00u;
    return eax;
}
