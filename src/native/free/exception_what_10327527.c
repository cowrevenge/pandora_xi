/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327527.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_what_10327527.h"

uint32_t exception_what(unsigned char *self)
{
uint32_t p = xi_ld32(self + (4));
    if (p != 0u)
    {
        return p;
    }

    return 0x1034B4D0u;
    return 0u;
}
