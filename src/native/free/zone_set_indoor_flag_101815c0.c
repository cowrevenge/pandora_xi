/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101815c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_set_indoor_flag_101815c0.h"

uint32_t zone_set_indoor_flag(uint32_t eax_in, uint32_t param)
{
const uint8_t al = (uint8_t)param;
    XI_GLOBAL(uint32_t, 0x1065CA30u) = (uint8_t)(al);
;

    return (eax_in & 0xFFFFFF00u) | (uint32_t)al;
    return 0u;
}
