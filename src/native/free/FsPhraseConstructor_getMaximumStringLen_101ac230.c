/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_getMaximumStringLen_101ac230.h"

uint32_t FsPhraseConstructor_getMaximumStringLen(unsigned char *self)
{
uint32_t a = xi_ld32(self + (2184));
    uint32_t b = xi_ld32(self + (2640));

    if ((int32_t)a <= (int32_t)b)
    {
        a = b;
    }

    return a;
    return 0u;
}
