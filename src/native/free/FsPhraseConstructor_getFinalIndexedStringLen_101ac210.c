/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_getFinalIndexedStringLen_101ac210.h"

uint32_t FsPhraseConstructor_getFinalIndexedStringLen(unsigned char *self)
{
if ((uint8_t)xi_ld8(self + (3108)) == 0u)
    {
        return xi_ld32(self + (3104));
    }

    return xi_ld32(self + (2184));
    return 0u;
}
