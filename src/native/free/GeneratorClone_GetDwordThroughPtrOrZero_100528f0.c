/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100528f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_GetDwordThroughPtrOrZero_100528f0.h"

uint32_t GeneratorClone_GetDwordThroughPtrOrZero(unsigned char *self)
{
uint32_t ptr = xi_ld32(self + (0));
    if (ptr == 0)
    {
        return 0;
    }
    return xi_ld32(XI_PTR(unsigned char *, ptr) + (0));
    return 0u;
}
