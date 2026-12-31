/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ee00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompass_set_left_1021ee00.h"

void KaCompass_set_left(uint32_t ptr, uint32_t value)
{
if (ptr != 0u)
    {
        xi_st16(XI_PTR(unsigned char *, ptr) + (40), (uint16_t)((uint16_t)value));
    }
}
