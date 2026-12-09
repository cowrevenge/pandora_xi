/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2784.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_valid_102c2784.h"

uint32_t png_get_valid(uint32_t sp0, uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
if (arg0 == 0u)
    {
        return 0u;
    }

    if (arg1 == 0u)
    {
        return 0u;
    }

    const uint32_t v = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    return v & arg2;
    return 0u;
}
