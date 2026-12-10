/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TaskAndTextArgs_logic_small_10074f60.h"

uint32_t TaskAndTextArgs_logic_small(unsigned char *self, uint32_t edx, uint32_t in_edx)
{
uint32_t eax = xi_ld32(self + (3408));

    while (eax != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    }

    /* The original does not modify edx; leave in_edx unchanged. */

    return eax;
    return eax;
}
