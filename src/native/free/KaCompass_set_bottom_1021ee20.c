/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ee20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompass_set_bottom_1021ee20.h"

void KaCompass_set_bottom(unsigned char *self, uint32_t value)
{
if ((uint32_t)(uintptr_t)(self) != 0u)
    {
        xi_st16(self + (42), (uint16_t)((uint16_t)value));
    }
}
