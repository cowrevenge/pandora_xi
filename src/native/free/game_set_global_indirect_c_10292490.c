/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_set_global_indirect_c_10292490.h"

uint32_t game_set_global_indirect_c(uint32_t param, uint32_t in_eax)
{
uint32_t old_eax = in_eax;
    uint8_t val = (uint8_t)param;
    XI_GLOBAL(uint32_t, 0x109a2828u) = (uint8_t)(val);
;
    return (old_eax & 0xFFFFFF00u) | (uint32_t)val;
    return 0u;
}
