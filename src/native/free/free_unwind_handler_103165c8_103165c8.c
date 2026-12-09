/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103165c8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_unwind_handler_103165c8_103165c8.h"

uint32_t free_unwind_handler_103165c8(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 6u) == 0u)
    {
        eax = 1u;
        edx = in_edx;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(arg2));
        eax = 3u;
        edx = arg4;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
