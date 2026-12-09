/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b0c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_set_global_indirect_e_102b0c80.h"

uint32_t game_set_global_indirect_e(uint32_t param, uint32_t in_eax)
{
XI_GLOBAL(uint32_t, 0x103bf820u) = (uint8_t)((uint8_t)(param & 0xFFu));
;
    return (in_eax & 0xFFFFFF00u) | (uint8_t)(param & 0xFFu);
    return 0u;
}
