/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "equipset_number_is_valid_101a7ad0.h"

uint32_t equipset_number_is_valid(uint32_t param, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = param;
    int32_t v = (int32_t)eax;

    if (v > 0 && v <= 200)
    {
        eax = (eax & 0xFFFFFF00u) | 1u;
    }
    else
    {
        eax = (eax & 0xFFFFFF00u);
    }

    *out_edx = in_edx; /* original never writes edx */
    return eax;
    return eax;
}
