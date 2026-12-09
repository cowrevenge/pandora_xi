/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DirectInput_set_global_indirect_10008aa0.h"

uint32_t DirectInput_set_global_indirect(uint32_t param, uint32_t eax, uint32_t in_eax)
{
XI_GLOBAL(uint32_t, 0x10455c3au) = (uint8_t)((uint8_t)(param & 0xFFu));
;
    /* eax: low byte set to param's low byte, upper bytes preserved from entry */
    return (in_eax & 0xFFFFFF00u) | (uint8_t)(param & 0xFFu);
    return 0u;
}
