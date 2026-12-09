/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010e680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "char_equals_nonzero_1010e680.h"

uint32_t char_equals_nonzero(uint32_t first, uint32_t second)
{
if (second == 0u)
    {
        return 0u;
    }

    if (first != second)
    {
        return 0u;
    }

    return 1u;
    return 0u;
}
