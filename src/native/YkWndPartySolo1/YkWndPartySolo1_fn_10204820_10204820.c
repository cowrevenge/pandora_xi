/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10204820_10204820.h"

uint32_t YkWndPartySolo1_fn_10204820(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = arg1 + 0xBu;

    if ((int32_t)arg2 > (int32_t)eax || (int32_t)eax >= (int32_t)arg3)
    {
        eax = 0xFFFFFFFFu;
    }

    *out_edx = in_edx;   /* original never writes edx */
    return eax;
    return eax;
}
